// FUN_008a6f9c at 008a6f9c

uint __thiscall FUN_008a6f9c(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_c;
  int local_8;
  
  uVar1 = 0;
  local_c = param_1;
  local_8 = param_1;
  if (param_2 == *(int *)(param_1 + 0x24)) {
    *param_3 = 1;
    iVar2 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x10));
    if (iVar2 != 0) {
      uVar3 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x10));
      iVar2 = FID_conflict__StringCchCopyW_12(param_1 + 100,0x11,uVar3);
      if (-1 < iVar2) {
        iVar2 = param_1 + 100;
        uVar5 = FUN_008a6c89(iVar2);
        iVar2 = FUN_008a6cb0((int)((ulonglong)uVar5 >> 0x20),(int)uVar5,iVar2);
        if (-1 < iVar2) {
          FUN_00938c35(*(undefined4 *)(param_1 + 4),0);
          FUN_00942c3e(*(undefined4 *)(param_1 + 0x14),1);
          FUN_00942c3e(*(undefined4 *)(param_1 + 0x1c),1);
          uVar1 = FUN_009c3acd(param_1 + 0x88);
          return -(uint)(uVar1 != 0x8000000a) & uVar1;
        }
      }
    }
    uVar3 = FUN_008a362d(0x102);
    uVar4 = FUN_008a362d(0x100);
    local_c = FUN_008a362d(0x101);
    local_8 = FUN_008a362d(0xff);
    *(undefined4 *)(param_1 + 8) = 1;
    uVar1 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar4,2,&local_c,0,0,3);
    if ((int)uVar1 < 0) {
      uVar1 = FUN_0087e109(0xfd);
    }
  }
  else if (param_2 == *(int *)(param_1 + 0x20)) {
    local_c = FUN_008a362d(0x194);
    local_8 = FUN_008a362d(0x15d);
    *(undefined4 *)(param_1 + 8) = 2;
    uVar3 = FUN_0088f1f8(*(undefined4 *)(param_1 + 0x28));
    uVar10 = 2;
    uVar9 = 0;
    uVar8 = 0;
    piVar7 = &local_c;
    uVar6 = 2;
    uVar4 = FUN_0086b92a(1,0x2c);
    uVar1 = FUN_00501174(*(undefined4 *)(param_1 + 4),uVar3,uVar4,uVar6,piVar7,uVar8,uVar9,uVar10);
  }
  return uVar1;
}

