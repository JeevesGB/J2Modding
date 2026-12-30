// FUN_0090599f at 0090599f

undefined4 __thiscall FUN_0090599f(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  
  piVar1 = (int *)(param_2 + 0x48);
  if ((int *)*piVar1 != piVar1) {
    piVar2 = (int *)*piVar1;
    iVar4 = *piVar2;
    *piVar1 = iVar4;
    *(int **)(iVar4 + 4) = piVar1;
    FUN_008f3a5c(*(undefined4 *)(param_2 + 8),piVar2 + -6);
  }
  uVar3 = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_2 + 200) = uVar3;
  *(undefined4 *)(param_2 + 0xc4) = uVar3;
  *(undefined4 *)(param_2 + 0xc0) = uVar3;
  uVar3 = FUN_00904fcd(*(undefined4 *)(param_2 + 8));
  iVar4 = FUN_00904ae6(param_2,*(undefined4 *)(param_2 + 0x68),*(undefined2 *)(param_2 + 0x6e),
                       *(undefined2 *)(param_2 + 0x6c),-(uint)(param_3 != 0) & 0x80000,4,0x3c,
                       param_1,uVar3);
  if (iVar4 == 0) {
    FUN_00904ffd(param_2,0x80072747);
    uVar3 = 0x80072747;
  }
  else {
    puVar5 = (undefined1 *)FUN_008fe47c();
    *puVar5 = 2;
    puVar5[1] = 4;
    puVar5[2] = (char)((uint)*(undefined4 *)(param_2 + 0xf0) >> 8);
    puVar5[3] = *(undefined1 *)(param_2 + 0xf0);
    uVar3 = FUN_008fe61f(param_2 + 0x8c,
                         (uint)*(byte *)(*(int *)(param_2 + 8) * 0x40 + 0xa20 + param_1) * 5);
    *(undefined4 *)(param_2 + 0xb0) = uVar3;
    FUN_0090582e(param_2,iVar4,((param_3 == 0) - 1U & 0x10) + 2,0);
    uVar3 = 0;
  }
  return uVar3;
}

