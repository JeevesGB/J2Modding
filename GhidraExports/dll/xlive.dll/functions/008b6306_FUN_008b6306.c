// FUN_008b6306 at 008b6306

int __fastcall FUN_008b6306(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x14) = 4;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x830);
  uVar1 = FUN_008a1d1e();
  FUN_008b5bb4(uVar3,uVar1);
  iVar2 = FUN_009c3acd(param_1 + 0x108);
  if (iVar2 == -0x7ffffff6) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 8),1);
    uVar3 = FUN_008a362d(0x97);
    FUN_00883e75(*(undefined4 *)(param_1 + 0xc),uVar3);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1);
  }
  return iVar2;
}

