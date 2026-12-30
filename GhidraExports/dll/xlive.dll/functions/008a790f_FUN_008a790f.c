// FUN_008a790f at 008a790f

void __thiscall FUN_008a790f(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  uint local_8;
  
  FUN_008a779c();
  piVar9 = param_1 + 2;
  for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar9 = 0;
    piVar9 = piVar9 + 1;
  }
  if (param_1[0xb] != 0) {
    FUN_005431b5(param_1[0xb]);
  }
  iVar7 = FUN_00543191(0x15);
  param_1[0xb] = iVar7;
  if (iVar7 != 0) {
    bVar3 = FUN_0053c1c4(*(undefined4 *)(*param_1 + 0x840),*(undefined4 *)(*param_1 + 0x844));
    uVar1 = *(undefined4 *)(*param_1 + 0x840);
    iVar10 = param_1[1];
    local_8 = (uint)bVar3;
    uVar2 = *(undefined4 *)(*param_1 + 0x844);
    piVar9 = param_1 + 2;
    iVar12 = param_1[0xb];
    uVar11 = 0x15;
    uVar4 = FUN_008a1d1e(0x15,iVar12,piVar9);
    iVar7 = (uint)(iVar10 == 0) * 2 + 2;
    uVar5 = FUN_0096e3d6(local_8,param_2,param_3,iVar7,iVar10,uVar4);
    uVar6 = FUN_0097d22d(uVar1,uVar2,uVar5,local_8,param_2,param_3,iVar7,iVar10,uVar4,uVar11,iVar12,
                         piVar9);
    uVar8 = uVar6;
    if (0 < (int)uVar6) {
      uVar8 = uVar6 & 0xffff | 0x80070000;
    }
    param_1[9] = uVar8;
    if (uVar6 == 0x3e5) {
      param_1[10] = 1;
    }
  }
  return;
}

