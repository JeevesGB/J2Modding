// FUN_008bb02d at 008bb02d

void __thiscall FUN_008bb02d(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0095324e(*(undefined4 *)(param_1 + 0x2b4));
  if (param_2 == 0) {
    if (iVar1 != 0) goto LAB_008bb05e;
    uVar2 = 1;
  }
  else {
    if (iVar1 == 0) goto LAB_008bb05e;
    uVar2 = 0;
  }
  FUN_00557018(*(undefined4 *)(param_1 + 0x2b4),uVar2);
LAB_008bb05e:
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x298),param_2);
  return;
}

