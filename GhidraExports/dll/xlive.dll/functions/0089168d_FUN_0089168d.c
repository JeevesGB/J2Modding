// FUN_0089168d at 0089168d

undefined * __thiscall FUN_0089168d(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(int *)(param_1 + 8) == 0) {
    puVar3 = (undefined *)0x0;
  }
  else {
    iVar1 = FUN_009c007f(param_2);
    uVar5 = *(undefined4 *)(iVar1 + 0x18);
    iVar1 = FUN_009c007f(param_2);
    uVar4 = *(undefined4 *)(iVar1 + 0x10);
    uVar2 = FUN_0086b94c(0x1e);
    FUN_005433dd(&DAT_00a799b8,0x80,uVar2,uVar4,uVar5);
    puVar3 = &DAT_00a799b8;
  }
  return puVar3;
}

