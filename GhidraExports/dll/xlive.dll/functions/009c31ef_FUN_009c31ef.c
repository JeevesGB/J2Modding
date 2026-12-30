// FUN_009c31ef at 009c31ef

int __thiscall FUN_009c31ef(int param_1,ushort *param_2,undefined4 *param_3)

{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  short *psVar7;
  undefined1 local_3c [8];
  int local_34;
  int local_c;
  int local_8;
  
  iVar5 = FUN_0094cf2e(*(undefined4 *)(param_1 + 4));
  puVar4 = param_2;
  if (iVar5 == 0) {
    if ((*(byte *)(param_1 + 8) & 2) != 0) {
      iVar5 = toupper((uint)*param_2);
      *puVar4 = (ushort)iVar5;
    }
    if ((*(byte *)(param_1 + 8) & 1) == 0) {
      *param_3 = 0;
      return 0;
    }
    FUN_009379d1(*puVar4,*(undefined4 *)(puVar4 + 2),(char)puVar4[4]);
    param_2 = (ushort *)0x0;
    local_8 = FUN_0093e61e(*(undefined4 *)(param_1 + 4),&param_2);
    if (((local_8 < 0) || (param_2 == (ushort *)0x0)) ||
       (local_8 = FUN_009424db(param_2,local_3c), local_8 < 0)) {
      *param_3 = 0;
      return local_8;
    }
    psVar7 = (short *)FUN_0088f1f8(*(undefined4 *)(param_1 + 4));
    if (((psVar7 != (short *)0x0) && (*puVar4 != 8)) && (*puVar4 != 9)) {
      psVar1 = psVar7 + 1;
      do {
        sVar3 = *psVar7;
        psVar7 = psVar7 + 1;
      } while (sVar3 != 0);
      iVar5 = FUN_0094cf57(*(undefined4 *)(param_1 + 4));
      if (((int)psVar7 - (int)psVar1 >> 1 == iVar5) &&
         (iVar5 = FUN_0093b113(*(undefined4 *)(param_1 + 4),0,0,1), iVar5 != 0)) {
        local_8 = FUN_00938644(iVar5);
      }
    }
    goto LAB_009c32cd;
  }
  local_c = 0;
  local_8 = FUN_009c30d5(&local_c);
  puVar4 = param_2;
  if (local_8 < 0) {
    return local_8;
  }
  if (local_c == 0) {
    return local_8;
  }
  FUN_009379d1(*param_2,*(undefined4 *)(param_2 + 2),(char)param_2[4]);
  local_8 = FUN_009425b1(local_c,local_3c);
  if ((local_8 < 0) || (local_34 != 0)) goto LAB_009c32cd;
  uVar2 = *puVar4;
  if (uVar2 < 0x5a) {
    if (uVar2 == 0x59) {
LAB_009c3295:
      uVar6 = 0x5803;
    }
    else {
      if (uVar2 != 8) {
        if (uVar2 == 0x41) goto LAB_009c32a3;
        if (uVar2 != 0x42) {
          if (uVar2 != 0x58) goto LAB_009c32cd;
          goto LAB_009c327e;
        }
      }
LAB_009c329c:
      uVar6 = 0x5801;
    }
  }
  else if (uVar2 == 0x61) {
LAB_009c32a3:
    uVar6 = 0x5800;
  }
  else {
    if (uVar2 == 0x62) goto LAB_009c329c;
    if (uVar2 != 0x78) {
      if (uVar2 != 0x79) goto LAB_009c32cd;
      goto LAB_009c3295;
    }
LAB_009c327e:
    uVar6 = 0x5802;
  }
  FUN_0093798c(0,uVar6,0,*(undefined4 *)(puVar4 + 2),(char)puVar4[4]);
  local_8 = FUN_009425b1(local_c,local_3c);
LAB_009c32cd:
  *param_3 = 1;
  return local_8;
}

