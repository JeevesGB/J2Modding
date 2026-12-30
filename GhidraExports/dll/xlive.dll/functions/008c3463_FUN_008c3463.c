// FUN_008c3463 at 008c3463

void __thiscall FUN_008c3463(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined8 local_3c;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_40 = param_1;
  if (*param_2 != 0) {
    *param_3 = 0;
    goto LAB_008c35e8;
  }
  local_34 = FUN_008bd2ac(*(undefined4 *)(param_1 + 0x14));
  local_3c = FUN_008c03e0();
  local_30 = 0;
  local_2c = 0;
  puVar5 = local_28;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  iVar4 = FUN_0053d554(0,2,&local_30);
  if (iVar4 < 0) {
LAB_008c350b:
    if (iVar4 != -0x7ff8fadb) goto LAB_008c35e8;
  }
  else {
    lVar6 = FUN_008c03e0();
    if (lVar6 == CONCAT44(local_2c,local_30)) {
      local_60 = local_2c;
      local_64 = local_30;
      local_5c = 0;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      iVar4 = FUN_00540bcf(&local_64,0x28,0);
    }
    if (iVar4 < 0) goto LAB_008c350b;
  }
  iVar4 = local_34;
  lVar6 = local_3c;
  uVar1 = FUN_008c03e7(local_3c);
  iVar2 = FUN_0053c2cc(uVar1,lVar6);
  if (-1 < iVar2) {
    if (*(short *)(iVar4 + 0x32e) != 0) {
      iVar4 = CreateIdentityHandle((short *)(iVar4 + 0x32e),0xff,&local_34);
      if (-1 < iVar4) {
        RemovePersistedCredential(local_34,L"ps:membernameonly");
        CloseIdentityHandle(local_34);
      }
    }
    iVar2 = FUN_008be736();
    iVar4 = local_40;
    if (-1 < iVar2) {
      iVar2 = FUN_00953311(*(undefined4 *)(local_40 + 8),*(undefined4 *)(local_40 + 0x14),1);
      if (-1 < iVar2) {
        uVar3 = FUN_0053c372(&local_44);
        if ((-1 < (int)(uVar3 | 0x10000000)) && (local_3c == CONCAT44(local_40,local_44))) {
          FUN_0053c392(0,0);
        }
        if (*(int *)(DAT_00a7b3a0 + 0x554) == 0) {
          FUN_008bd23f(0);
        }
        else {
          FUN_00953367(*(undefined4 *)(iVar4 + 8),0);
        }
      }
    }
  }
LAB_008c35e8:
  FUN_0045228a();
  return;
}

