// FUN_005bb650 at 005bb650

void FUN_005bb650(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *unaff_EDI;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x28,0x10,0,0,piVar1);
  if (iVar2 == 0) {
LAB_005bb69b:
    *unaff_EDI = 0;
    return;
  }
  iVar2 = FUN_005bb2a0(param_2);
  if (iVar2 != 0) {
    if ((*(uint *)(iVar2 + 4) & 0x40000000) != 0) {
      FUN_005a0220();
      goto LAB_005bb69b;
    }
    LOCK();
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x8000000;
    UNLOCK();
  }
  *unaff_EDI = iVar2;
  return;
}

