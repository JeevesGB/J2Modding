// FUN_008b6204 at 008b6204

int __fastcall FUN_008b6204(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x844);
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x24) + 0x840);
  uVar6 = 0xffffffff;
  uVar5 = 5;
  uVar2 = FUN_008a1d1e(5,0xffffffff);
  iVar3 = FUN_009c4543(uVar1,uVar4,uVar2,uVar5,uVar6);
  if ((-1 < iVar3) && (iVar3 = FUN_009c3acd(param_1 + 0xa0), iVar3 == -0x7ffffff6)) {
    FUN_00942c3e(*(undefined4 *)(param_1 + 8),1);
    uVar4 = FUN_008a362d(0x95);
    FUN_00883e75(*(undefined4 *)(param_1 + 0xc),uVar4);
    FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),1);
  }
  return iVar3;
}

