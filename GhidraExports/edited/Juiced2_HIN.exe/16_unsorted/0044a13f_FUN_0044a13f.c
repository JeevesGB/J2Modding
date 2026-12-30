// FUN_0044a13f at 0044a13f

void __thiscall FUN_0044a13f(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_34;
  int local_30;
  int local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_30 = param_1;
  iVar1 = FUN_0056a1a0("GoAgain",0);
  local_2c = 1;
  FUN_0047f22c(iVar1 + 0x5c);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 1;
  FUN_0041c384();
  piVar2 = (int *)(local_30 + 0x164);
  *(byte *)(*piVar2 + 0x7b) = *(byte *)(*piVar2 + 0x7b) | 1;
  *(byte *)(*piVar2 + 0x78) = *(byte *)(*piVar2 + 0x78) | 1;
  *(byte *)(*piVar2 + 0x7a) = *(byte *)(*piVar2 + 0x7a) | 1;
  iVar1 = 0;
  do {
    local_2c = iVar1 + 8 + DAT_007992a4;
    FUN_00570730(local_2c,local_28,"S_D%dPhoto");
    iVar3 = FUN_0056a1a0(local_28,0);
    piVar2 = (int *)FUN_004f457d(*(void **)(*(int *)(*(int *)(local_2c + 0x10) + 8) * 0x78 + 0xc +
                                           DAT_007992b8),&local_34);
    FUN_00548490(iVar3,piVar2);
    FUN_0040c61c(&local_34);
    *(ushort *)(iVar3 + 0x7c) = *(ushort *)(iVar3 + 0x7c) | 0x20;
    iVar1 = iVar1 + 0x80;
  } while (iVar1 < 0x100);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

