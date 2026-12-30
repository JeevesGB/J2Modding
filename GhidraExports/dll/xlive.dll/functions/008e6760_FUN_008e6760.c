// FUN_008e6760 at 008e6760

int __thiscall FUN_008e6760(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined1 uVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  bool bVar8;
  _SYSTEMTIME local_34;
  _FILETIME local_24;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;
  byte *local_8;
  
  piVar1 = param_2;
  local_8 = (byte *)0x0;
  iVar4 = FUN_0053bf9c(*param_2);
  if (iVar4 != 2) {
    param_2 = (int *)0x800704dd;
    iVar4 = (int)param_2;
    goto LAB_008e694e;
  }
  iVar4 = FUN_0053bdeb(*param_2,7,&local_1c);
  if (iVar4 < 0) goto LAB_008e694e;
  if ((((byte)(local_18 >> 0x10) & 0xf) == 9) && ((local_18 >> 0x10 & 0xc0) != 0)) {
    *(undefined4 *)param_2[3] = 0;
    *(undefined4 *)(param_2[3] + 4) = 0;
    goto LAB_008e694e;
  }
  piVar7 = (int *)(*param_2 * 0x118 + param_1);
  if (((*piVar7 == local_1c) && (piVar7[1] == local_18)) && (piVar7[2] == param_2[1])) {
    FUN_0055ab46(&local_14);
    bVar8 = local_14 < (uint)piVar7[4];
    local_14 = local_14 - piVar7[4];
    local_10 = (local_10 - piVar7[5]) - (uint)bVar8;
    if ((0x20 < local_10) && ((0x21 < local_10 || (0x87119fff < local_14)))) goto LAB_008e681b;
  }
  else {
LAB_008e681b:
    uVar2 = FUN_0053c1c4(local_1c,local_18);
    local_c = CONCAT31(local_c._1_3_,uVar2);
    iVar5 = FUN_00543057(0,0x10a,&local_8);
    iVar4 = iVar5;
    if (iVar5 < 0) goto LAB_008e694e;
    GetSystemTime(&local_34);
    SystemTimeToFileTime(&local_34,&local_24);
    bVar3 = FUN_008ec31e(local_1c,local_18);
    local_10 = (uint)bVar3;
    FUN_008e6413(local_1c,local_18,param_2[1],param_2[2],&local_24);
    iVar4 = FUN_0097c804(local_1c,local_18,local_10,local_c,param_2[1],local_24.dwLowDateTime,
                         local_24.dwHighDateTime,0,0x10a,local_8,0);
    if (iVar4 < 0) goto LAB_008e694e;
    if ((*local_8 != 0x20) || (local_8[5] != 0x20)) {
      param_2 = (int *)0x8015000e;
      iVar4 = (int)param_2;
      goto LAB_008e694e;
    }
    *piVar7 = local_1c;
    piVar7[1] = local_18;
    piVar7[2] = param_2[1];
    FUN_0055ab46(piVar7 + 4);
    memcpy(piVar7 + 6,*(void **)(local_8 + 1),(uint)*local_8 << 2);
    memcpy(piVar7 + 0x26,*(void **)(local_8 + 6),(uint)local_8[5] << 2);
    iVar4 = iVar5;
  }
  param_2 = (int *)iVar4;
  iVar5 = 0;
  *(undefined4 *)piVar1[3] = 0;
  *(undefined4 *)(piVar1[3] + 4) = 0;
  piVar7 = piVar7 + 0x26;
  do {
    if ((piVar1[2] & 1 << ((byte)iVar5 & 0x1f)) != 0) {
      *(int *)piVar1[3] = *(int *)piVar1[3] + piVar7[-0x20];
      *(int *)(piVar1[3] + 4) = *(int *)(piVar1[3] + 4) + *piVar7;
    }
    iVar5 = iVar5 + 1;
    piVar7 = piVar7 + 1;
    iVar4 = (int)param_2;
  } while (iVar5 < 0x20);
LAB_008e694e:
  param_2 = (int *)iVar4;
  if (local_8 != (byte *)0x0) {
    FUN_005430c2(local_8);
  }
  if (param_3 != 0) {
    if ((int)param_2 < 0) {
      uVar6 = 0x65b;
    }
    else {
      uVar6 = 0;
    }
    FUN_00538718(param_3,uVar6,param_2,8);
  }
  return (int)param_2;
}

