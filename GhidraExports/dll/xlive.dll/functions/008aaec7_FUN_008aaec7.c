// FUN_008aaec7 at 008aaec7

int __thiscall FUN_008aaec7(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_2;
  iVar3 = FUN_008aac26();
  if (-1 < iVar3) {
    if (puVar1 == (undefined4 *)0x0) {
      iVar3 = -0x7ff8ffa9;
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = *puVar1;
      iVar4 = DAT_00a7b31c;
      *(int *)(param_1 + 8) = DAT_00a7b31c;
      if (((iVar4 != 0) &&
          (iVar2 = *(int *)(iVar4 + 0x7e4), *(int *)(param_1 + 0x10) = iVar2, iVar2 != 0)) &&
         (iVar4 = *(int *)(iVar4 + 0x810), *(int *)(param_1 + 0xc) = iVar4, iVar4 != 0)) {
        iVar4 = FUN_008b6a20(*(undefined4 *)(param_1 + 0x14));
        if (iVar4 != 0) {
          FUN_009c9395(iVar4);
        }
        FUN_008aadfe();
      }
    }
  }
  return iVar3;
}

