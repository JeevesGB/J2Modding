// FUN_00452a90 at 00452a90

void __thiscall FUN_00452a90(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar4;
  undefined4 *puVar5;
  int local_50;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_0056a540(this,param_1);
  local_50 = 0;
  puVar5 = (undefined4 *)((int)this + 0x10);
  iVar4 = 1;
  do {
    iVar2 = DAT_007992a4;
    puVar5[3] = 0;
    *puVar5 = 0;
    puVar5[2] = 0;
    puVar5[4] = 0;
    if (iVar4 + -1 < *(int *)(iVar2 + 4)) {
      puVar5[-1] = local_50 + 8 + iVar2;
      FUN_00570730(local_50,local_48,"DriverName_%02d");
      uVar3 = FUN_0056a1a0(local_48,0);
      puVar5[5] = uVar3;
      FUN_00564960();
      FUN_00570730(extraout_ECX,local_48,"Icon_%02d");
      uVar3 = FUN_0056a1a0(local_48,0);
      puVar5[6] = uVar3;
      FUN_00570730(extraout_ECX_00,local_48,"SPOOKMETER_FRAME_%02d");
      uVar3 = FUN_0056a1a0(local_48,0);
      puVar5[7] = uVar3;
      FUN_00570730(extraout_ECX_01,local_48,"SpookMeter_%02d");
      uVar3 = FUN_0056a1a0(local_48,0);
      puVar5[8] = uVar3;
    }
    else {
      puVar5[-1] = 0;
      puVar5[5] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[8] = 0;
    }
    local_50 = local_50 + 0x80;
    puVar5 = puVar5 + 10;
    bVar1 = iVar4 < 8;
    iVar4 = iVar4 + 1;
  } while (bVar1);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

