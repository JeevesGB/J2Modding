// FUN_0086981a at 0086981a

void FUN_0086981a(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_110;
  int local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_110 = 0;
  local_10c = param_3;
  FUN_008688b4(param_1);
  iVar1 = FUN_00868f09(param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),6,
                       &local_110);
  iVar2 = local_110;
  if ((iVar1 == 0) && (*(int *)(local_110 + 0xc) == 0x30)) {
    memset(&local_108,0,0x100);
    iVar2 = FUN_00869510(iVar2,local_10c,0x4b6,&local_10c,&local_108);
    if ((iVar2 == 0) && (local_10c == 0x18)) {
      *(undefined4 *)(param_4 + 0x554) = local_108;
      *(undefined4 *)(param_4 + 0x558) = local_104;
      *(undefined4 *)(param_4 + 0x55c) = local_100;
      *(undefined4 *)(param_4 + 0x560) = uStack_fc;
      *(undefined4 *)(param_4 + 0x564) = uStack_f8;
      *(undefined4 *)(param_4 + 0x568) = uStack_f4;
      goto LAB_008698ff;
    }
  }
  puVar3 = (undefined4 *)(param_4 + 0x554);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
LAB_008698ff:
  FUN_0086891f();
  FUN_0045228a();
  return;
}

