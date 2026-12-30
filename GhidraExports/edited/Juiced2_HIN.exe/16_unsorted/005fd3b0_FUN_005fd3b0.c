// FUN_005fd3b0 at 005fd3b0

void __thiscall FUN_005fd3b0(void *this,int *param_1,int param_2)

{
  int iVar1;
  int in_EAX;
  int *piVar2;
  uint uVar3;
  int *unaff_ESI;
  
  unaff_ESI[2] = in_EAX;
  unaff_ESI[1] = (int)this;
  *unaff_ESI = param_2;
  piVar2 = FUN_00610e60(param_1,(int *)&param_1,this,in_EAX,param_2);
  iVar1 = *piVar2;
  if (iVar1 != unaff_ESI[5]) {
    if (iVar1 != 0) {
      InterlockedIncrement((LONG *)(iVar1 + 4));
    }
    iVar1 = unaff_ESI[5];
    unaff_ESI[5] = *piVar2;
    if (iVar1 != 0) {
      FUN_005a0220();
    }
  }
  piVar2 = (int *)unaff_ESI[5];
  if (piVar2 != (int *)0x0) {
    InterlockedIncrement(piVar2 + 1);
    uVar3 = InterlockedDecrement(piVar2 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    uVar3 = InterlockedDecrement(param_1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar2 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (((param_2 != 0x49) && (param_2 != 0x4b)) && (param_2 != 0x4f)) {
    unaff_ESI[4] = 2;
    unaff_ESI[3] = unaff_ESI[3] + 1;
    return;
  }
  unaff_ESI[3] = unaff_ESI[3] + 1;
  unaff_ESI[4] = 6;
  return;
}

