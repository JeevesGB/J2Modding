// FUN_00917a45 at 00917a45

int __thiscall FUN_00917a45(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  
  if ((*(int *)(param_1 + 0x28) == 0) && (iVar1 = FUN_009179a7(0x40), iVar1 < 0)) {
    return iVar1;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_00936e15(0x58);
    if (iVar1 == 0) {
      puVar2 = (uint *)0x0;
    }
    else {
      puVar2 = (uint *)FUN_00910b4a();
    }
    if (puVar2 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    iVar1 = FUN_00912341(0,0xe,0x62);
    if (iVar1 < 0) {
      FUN_00912584(1);
      return iVar1;
    }
    puVar2[6] = 0xffffffff;
    *puVar2 = *puVar2 | 0x500;
    puVar2[3] = 0xff000000;
    FUN_009125a4(puVar2);
    if ((*(int *)(param_1 + 0x28) == 0) && (iVar1 = FUN_009179a7(0x40), iVar1 < 0)) {
      return iVar1;
    }
    (**(code **)(**(int **)(param_1 + 0xc) + 4))(param_2,param_1 + 0x10);
    FUN_00912e39();
    *(undefined4 *)(param_1 + 100) = 1;
  }
  *(undefined4 *)(param_1 + 0x68) = 1;
  return 0;
}

