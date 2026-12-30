// FUN_008b51cf at 008b51cf

int __thiscall FUN_008b51cf(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_008b5133();
  if (-1 < iVar2) {
    puVar1 = (undefined4 *)*param_2;
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xa0) = *puVar1;
      FUN_005431b5(puVar1);
    }
    *(undefined4 *)(param_1 + 8) = DAT_00a7b31c;
    iVar2 = FUN_009c523f(*(undefined4 *)(param_1 + 4),param_1 + 0xc);
    if (-1 < iVar2) {
      iVar2 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x10);
      if (-1 < iVar2) {
        iVar3 = FUN_009c6ae0();
        *(int *)(param_1 + 0x14) = iVar3;
        if (iVar3 == 0) {
          iVar2 = -0x7fffbffb;
        }
        else {
          FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0xa8) + 4),iVar3 + 0x5c);
          FUN_00883e75(*(undefined4 *)(*(int *)(param_1 + 0xac) + 4),param_1 + 0x58);
        }
      }
    }
  }
  return iVar2;
}

