// FUN_004351d6 at 004351d6

void __thiscall FUN_004351d6(void *this,int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 *puVar3;
  uint local_2c;
  char local_28 [32];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  FUN_004f8b68(*(void **)(DAT_007a08e8 + 0x3a0),param_1);
  uVar1 = 0;
  puVar3 = (undefined4 *)((int)this + 100);
  uVar2 = extraout_ECX;
  do {
    local_2c = 0;
    uVar1 = uVar1 + 1;
    do {
      FUN_00570730(uVar2,local_28,"DNA_HelixBall_%02d_%c");
      uVar2 = FUN_0056a1a0(local_28,0);
      puVar3[-0x14] = uVar2;
      FUN_005700f0(local_28,"_Anim");
      uVar2 = FUN_0056a1a0(local_28,0);
      *puVar3 = uVar2;
      FUN_00570730(extraout_ECX_00,local_28,"DNA_Flare_%02d_%c_Anim");
      uVar2 = FUN_0056a1a0(local_28,0);
      local_2c = local_2c + 1;
      puVar3[0x14] = uVar2;
      puVar3 = puVar3 + 1;
      uVar2 = extraout_ECX_01;
    } while (local_2c < 2);
  } while (uVar1 < 10);
  uVar2 = FUN_0056a1a0("Text_Box",0);
  *(undefined4 *)((int)this + 0xc) = uVar2;
  uVar2 = FUN_0056a1a0("DNA_Helix_Bar",0);
  *(undefined4 *)((int)this + 0x10) = uVar2;
  *(int *)((int)this + 0x104) = param_1;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

