// FUN_00954c2e at 00954c2e

int FUN_00954c2e(undefined4 param_1,undefined4 param_2,int *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined4 extraout_ECX;
  bool bVar6;
  undefined4 uVar7;
  int local_8;
  
  local_8 = 0;
  FUN_0093e5b3(param_2,&local_8);
  if (local_8 == 0) {
    return -0x7fcffff6;
  }
  if (*param_3 != 5) {
    return -0x7ff8ffa9;
  }
  puVar2 = *(ushort **)(local_8 + 8);
  if (puVar2 == (ushort *)0x0) {
    iVar3 = param_3[1];
  }
  else {
    puVar5 = (ushort *)param_3[1];
    if (puVar5 == (ushort *)0x0) goto LAB_00954cb0;
    do {
      uVar1 = *puVar2;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_00954ca7:
        iVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto joined_r0x00954cae;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar2[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_00954ca7;
      puVar2 = puVar2 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
  }
joined_r0x00954cae:
  if (iVar3 == 0) {
    return 0;
  }
LAB_00954cb0:
  iVar3 = FUN_0093ebe7((undefined4 *)(local_8 + 8),param_3[1]);
  if (-1 < iVar3) {
    FUN_0090f5b7(9);
    uVar7 = extraout_ECX;
    uVar4 = FUN_0093eb98(param_2);
    FUN_009424db(uVar4,uVar7);
    return 0;
  }
  return iVar3;
}

