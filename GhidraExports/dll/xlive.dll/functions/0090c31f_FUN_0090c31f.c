// FUN_0090c31f at 0090c31f

int __fastcall FUN_0090c31f(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar1 = FUN_0090b9ab(1);
  if ((uVar1 & 1) != 0) {
    if (*(int *)(param_1 + 0x178) == 0) {
      iVar3 = FUN_00543191(0x58);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0090bf41();
      }
      *(int *)(param_1 + 0x178) = iVar3;
      if (iVar3 == 0) {
        return -0x7ff8fff2;
      }
    }
    else {
      FUN_009c3b38(*(int *)(param_1 + 0x178));
    }
    iVar3 = *(int *)(param_1 + 0x18);
    iVar6 = *(int *)(param_1 + 0x1c);
    if (iVar3 == 0 && iVar6 == 0) {
      uVar4 = 200;
    }
    else {
      uVar4 = 4;
    }
    uVar7 = 0x20;
    uVar5 = *(undefined4 *)(param_1 + 0x10);
    uVar2 = FUN_0090b9ab(6);
    iVar3 = FUN_009c3dfd(uVar2,uVar5,iVar3,iVar6,uVar7,uVar4);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_009c3acd(*(undefined4 *)(param_1 + 0x178));
    if ((iVar3 < 0) && (iVar3 != -0x7ffffff6)) {
      return iVar3;
    }
  }
  return 0;
}

