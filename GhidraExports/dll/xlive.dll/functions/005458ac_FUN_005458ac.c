// FUN_005458ac at 005458ac

void FUN_005458ac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_005452c8();
  iVar2 = FUN_0054441f(param_1,&DAT_00404550,5,0);
  if (iVar2 == 2) {
    FUN_00545874(param_1);
  }
  else {
    *(int *)(iVar1 + 0xc) = param_1;
    uVar3 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x38) = uVar3;
    FUN_00545874(param_1);
    FUN_0054441f(param_1,&DAT_004045a0,0xe,0);
    *(undefined4 *)(iVar1 + 0xc) = 0;
  }
  return;
}

