// FUN_005648e3 at 005648e3

/* WARNING: Removing unreachable block (ram,0x00564994) */

int FUN_005648e3(int param_1,uint param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int *piVar6;
  uint uVar7;
  ushort local_14;
  
  piVar6 = (int *)(param_1 - *DAT_00a716c0);
  if (piVar6[1] == 0) {
    *param_3 = '\0';
    iVar4 = *piVar6 + param_2;
  }
  else {
    uVar7 = param_2 & 0x3fff;
    piVar6 = piVar6 + (param_2 >> 0xe) * 3;
    iVar4 = piVar6[1];
    iVar1 = *DAT_00a716c0;
    iVar2 = *piVar6;
    uVar5 = (short)piVar6[2] - (short)piVar6[1];
    if (uVar5 < 0x10) {
      local_14 = uVar5 / 2;
    }
    else {
      local_14 = uVar5 / 2 + ((ushort)((uint)piVar6[1] >> 0x10) & 7);
    }
    param_2._0_2_ = (short)uVar7;
    uVar3 = piVar6[1];
    *param_3 = (char)((uint)(ushort)((short)param_2 + 0x21U) * (piVar6[1] & 0xffffU) >> 8) +
               (char)((short)param_2 + 0x21U) * (char)((uint)piVar6[1] >> 0x10);
    iVar4 = (iVar2 - (iVar4 + iVar1)) + (local_14 * uVar7 + (uVar3 >> 0x10)) % (uint)uVar5;
  }
  return iVar4;
}

