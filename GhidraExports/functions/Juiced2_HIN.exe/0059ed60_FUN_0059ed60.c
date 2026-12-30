// FUN_0059ed60 at 0059ed60

undefined4 * __thiscall
FUN_0059ed60(void *this,undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  uint uVar3;
  
  *param_1 = jet::internal::CVertexBufferBase::LockJobAsync::vftable;
  iVar1 = *in_EAX;
  param_1[1] = iVar1;
  if (iVar1 != 0) {
    InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 3;
  *param_1 = jet::internal::CDamage_Base::ThreadCmd_AddModel::vftable;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  iVar1 = *param_2;
  if (iVar1 != param_1[5]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = param_1[5];
    param_1[5] = *param_2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  FUN_0059f760();
  param_1[8] = param_4;
  param_1[9] = *(undefined4 *)this;
  param_1[10] = *(undefined4 *)((int)this + 4);
  param_1[0xb] = *(undefined4 *)((int)this + 8);
  iVar1 = *param_5;
  if (iVar1 != param_1[0xc]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    piVar2 = (int *)param_1[0xc];
    param_1[0xc] = *param_5;
    if (piVar2 != (int *)0x0) {
      uVar3 = InterlockedDecrement(piVar2 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  param_1[0xd] = 0;
  return param_1;
}

