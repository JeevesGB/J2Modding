// FUN_0045077b at 0045077b

void __thiscall FUN_0045077b(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 local_44;
  uint local_40;
  uint local_3c;
  int local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&local_44;
  local_44 = param_1;
  iVar2 = *(int *)(*(int *)((int)this + 0x10) + 0x2c);
  iVar1 = *(int *)(*(int *)(*(int *)(iVar2 + 0x274) + 0x10) + 8) * 0x78 + DAT_007992b8;
  FUN_0040c3c2(&local_40);
  iVar2 = *(int *)(*(int *)(*(int *)(iVar2 + 0x274) + 0x10) + 8);
  if (iVar2 != *(int *)((int)this + 0x74)) {
    *(int *)((int)this + 0x74) = iVar2;
    iVar2 = FUN_0056a1a0("CharacterPhoto",0);
    piVar3 = (int *)FUN_004f457d(*(void **)(iVar1 + 0xc),&local_30);
    FUN_00548490(iVar2,piVar3);
    FUN_0040c61c(&local_30);
    *(ushort *)(iVar2 + 0x7c) = *(ushort *)(iVar2 + 0x7c) | 0x20;
    FUN_0056a1a0("DriverName",0);
    local_3c = local_40;
    FUN_004f1ed9();
    FUN_0040c4c2(&local_40);
    FUN_005649e0();
    FUN_00565d10();
    FUN_0056a1a0("CarName",0);
    local_3c = local_40;
    FUN_0040c4c2(&local_40);
    FUN_005649e0();
    FUN_00565d10();
  }
  FUN_0056a1a0("Position",0);
  FUN_00570730(extraout_ECX,local_2c,"jx_pos%d");
  FUN_00548270(local_2c);
  if (local_40 != 0) {
    FUN_0056e3b0(local_40);
  }
  __security_check_cookie(local_c ^ (uint)&local_44);
  return;
}

