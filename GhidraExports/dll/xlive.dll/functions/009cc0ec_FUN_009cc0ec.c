// FUN_009cc0ec at 009cc0ec

void __thiscall FUN_009cc0ec(int param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int local_1c;
  undefined4 local_18;
  uint uStack_14;
  undefined4 local_10;
  uint uStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *param_3 = 1;
  uVar2 = *param_2;
  param_2[3] = 0;
  if ((*(uint *)(param_1 + 0xc) <= uVar2) || (param_2[1] != 0)) goto LAB_009cc226;
  puVar1 = (uint *)(param_1 + 0x20);
  uStack_14 = uStack_14 & 0xffff;
  uStack_c = uStack_c & 0xffff;
  FUN_0087cfb6();
  if (*(char *)(param_1 + 0x2c) == '5') {
    local_18 = 0;
    uStack_14 = 0;
    local_10 = 0;
    uStack_c = 0;
    iVar3 = FUN_009cfecb(uVar2);
    local_1c = FUN_009cfef7(uVar2);
    iVar4 = FUN_009cff23(uVar2);
  }
  else {
    FID_conflict__StringCchCopyW_12(&local_18,4,&DAT_0048dc6c);
    FID_conflict__StringCchCopyW_12(&local_10,4,&DAT_0048dc6c);
    iVar3 = FUN_009cff23(uVar2);
    local_1c = FUN_009cfef7(uVar2);
    iVar4 = FUN_009cfecb(uVar2);
  }
  if (iVar3 == 0) {
LAB_009cc1e9:
    if (local_1c != 0) {
      FUN_0087dcf1(puVar1,&DAT_0048dc64,local_1c);
      if (iVar4 == 0) goto LAB_009cc21d;
      FUN_0087dcf1(puVar1,&DAT_0048dc64,&local_10);
    }
    if (iVar4 != 0) {
      FUN_0087dcf1(puVar1,&DAT_0048dc64,iVar4);
    }
  }
  else {
    FUN_0087dcf1(puVar1,&DAT_0048dc64,iVar3);
    if ((local_1c != 0) || (iVar4 != 0)) {
      FUN_0087dcf1(puVar1,&DAT_0048dc64,&local_18);
      goto LAB_009cc1e9;
    }
  }
LAB_009cc21d:
  param_2[3] = *puVar1;
LAB_009cc226:
  FUN_0045228a();
  return;
}

