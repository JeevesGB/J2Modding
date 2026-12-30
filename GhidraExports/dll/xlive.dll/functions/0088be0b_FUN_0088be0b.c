// FUN_0088be0b at 0088be0b

void FUN_0088be0b(undefined4 param_1,short *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 local_118;
  int local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10c = 0;
  if (*param_2 != 0) {
    FUN_0087610f(L"friends",param_2,local_108,0x80);
    puVar5 = &local_10c;
    uVar4 = 0;
    puVar3 = local_108;
    uVar1 = FUN_008c49ac(param_1);
    iVar2 = FUN_0093c158(uVar1,puVar3,uVar4,puVar5);
    if (-1 < iVar2) {
      iVar2 = FUN_0093e5b3(local_10c,&local_114);
      if (-1 < iVar2) {
        FUN_00938ce7(param_1,&local_110);
        FUN_0089f00a(local_10c,param_1);
        FUN_00938da7(param_1,&local_118);
        FUN_00938e27(local_110,local_10c,param_1,local_118);
        FUN_00938cbc(param_1);
        FUN_0093bef1(local_10c,*(undefined1 *)(DAT_00a7900c + 0x6b8),0);
        (**(code **)(*(int *)(local_114 + 8) + 4))(param_2 + 100);
      }
    }
  }
  FUN_0045228a();
  return;
}

