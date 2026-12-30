// FUN_00879235 at 00879235

void __thiscall FUN_00879235(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_00879162(param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x10) != 0) {
      iVar2 = FUN_0093e6ab(*(undefined4 *)(param_1 + 0x34));
      if (iVar2 != 0) {
        iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(iVar1 + 0x10));
        if (iVar2 < 0) goto LAB_0087931a;
      }
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      iVar2 = FUN_0093e6ab(*(undefined4 *)(param_1 + 0x38));
      if (iVar2 != 0) {
        local_10c = 0;
        uVar6 = 0x80;
        puVar5 = local_108;
        uVar4 = 0;
        pwVar3 = L"feedback";
        FUN_00875ebc(L"feedback",0,puVar5,0x80);
        iVar2 = FUN_0087610f(pwVar3,uVar4,puVar5,uVar6);
        if (-1 < iVar2) {
          iVar1 = FUN_0093c158(local_108,*(undefined4 *)(iVar1 + 0x14),0,&local_10c);
          if ((-1 < iVar1) && (local_10c != 0)) {
            if (*(int *)(param_1 + 0x74) != 0) {
              iVar1 = FUN_00945542(*(int *)(param_1 + 0x74));
              if (iVar1 < 0) goto LAB_0087931a;
            }
            *(int *)(param_1 + 0x74) = local_10c;
            FUN_00938c90(*(undefined4 *)(param_1 + 0x38),local_10c);
          }
        }
      }
    }
  }
LAB_0087931a:
  FUN_0045228a();
  return;
}

