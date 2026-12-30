// FUN_0060b660 at 0060b660

void FUN_0060b660(undefined4 *param_1)

{
  uint *lpAddend;
  int iVar1;
  undefined4 *in_EAX;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *local_c [2];
  
  piVar2 = FUN_00571db0();
  piVar2 = (int *)FUN_0056e300(0x34,0x10,0,0,piVar2);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    local_c[0] = (int *)*in_EAX;
    piVar5 = (int *)in_EAX[1];
    iVar1 = param_1[1];
    piVar4 = (int *)*param_1;
    FUN_005710c0(in_EAX[2]);
    *piVar2 = (int)jet::AsyncHelperTarget::
                   AsyncTaskHelp<struct_jet::internal::CVertexBufferBase::LockJobAsync*,bool,struct_jet::internal::CVertexBufferBase::LockJobAsync*,void*>
                   ::vftable;
    piVar2[7] = *piVar4;
    piVar2[8] = iVar1;
    piVar2[10] = *local_c[0];
    piVar2[0xb] = *piVar5;
    piVar2[0xc] = 0;
  }
  piVar5 = piVar2;
  if (piVar2 != (int *)0x0) {
    lpAddend = (uint *)(piVar2 + 1);
    if ((piVar2[1] & 0x40000000U) == 0) {
      LOCK();
      *lpAddend = *lpAddend | 0x8000000;
      UNLOCK();
    }
    else {
      uVar3 = InterlockedDecrement((LONG *)lpAddend);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar5 = (int *)0x0;
    }
  }
  local_c[0] = piVar5;
  piVar4 = FUN_005715a0();
  FUN_005714c0(*piVar4,(int *)local_c);
  piVar2[0xc] = 1;
  if (piVar5 != (int *)0x0) {
    uVar3 = InterlockedDecrement(piVar5 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar5 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

