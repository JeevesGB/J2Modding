// FUN_005d6570 at 005d6570

void __thiscall FUN_005d6570(void *this,int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  iVar2 = DAT_007a0d1c;
  bVar4 = DAT_007a0d1c == 0;
  *param_1 = *param_1 + 4;
  if (bVar4) {
    uVar1 = FUN_00571ed0();
    iVar2 = FUN_00401063(0x18,0x10,0,0,uVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
      DAT_007a0d1c = iVar2;
    }
    else {
      iVar2 = FUN_005de130();
      DAT_007a0d1c = iVar2;
    }
  }
  FUN_005de320((int)this + 0x40,iVar2,this,(int)this + 0x40,param_2);
  iVar2 = *(int *)*param_1;
  *param_1 = (int)((int *)*param_1 + 1);
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *param_1 + *(int *)*param_1 + 4;
  }
  iVar2 = *(int *)*param_1;
  piVar3 = (int *)*param_1 + 1;
  *param_1 = (int)piVar3;
  if (iVar2 != 0) {
    *param_1 = (int)(piVar3 + iVar2);
  }
  return;
}

