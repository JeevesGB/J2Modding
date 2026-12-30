// FUN_004626a1 at 004626a1

void __thiscall FUN_004626a1(void *this,uint *param_1,char *param_2,char *param_3)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar4;
  int local_54;
  char local_48 [64];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  uVar4 = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  puVar2 = param_1 + 0x38;
  iVar3 = 0x1e;
  do {
    puVar2[4] = puVar2[4] & 0xfffffffc;
    *puVar2 = 0;
    puVar2[2] = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 5;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar2 = param_1 + 0xd3;
  local_54 = 3;
  do {
    FUN_00462645((int)puVar2);
    puVar2 = puVar2 + 0x43;
    local_54 = local_54 + -1;
  } while (-1 < local_54);
  param_1[0x1df] = 0;
  *param_1 = *param_1 & 0xfff800ff;
  param_1[1] = 0xffffffff;
  param_1[0x1d] = 0x3f800000;
  uVar1 = DAT_007733b0;
  *(undefined1 *)param_1 = 0;
  *param_1 = *param_1 & 0xc7ffffff;
  param_1[0x1e] = uVar1;
  param_1[0x1f] = 0x40a00000;
  param_1[0x20] = uVar1;
  param_1[0x21] = uVar4;
  param_1[0x22] = uVar4;
  param_1[0x23] = uVar4;
  param_1[0x24] = uVar4;
  param_1[0x25] = uVar4;
  param_1[0x31] = 0;
  param_1[0x1e0] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  FUN_0040cb25(this);
  FUN_00570730(extraout_ECX,local_48,"");
  FUN_0040cb25(local_48);
  iVar3 = __stricmp("Megane Renaultsport 225",param_2);
  if (iVar3 == 0) {
    param_2 = &DAT_0071fa04;
  }
  FUN_0040cb25(param_2);
  FUN_00570730(extraout_ECX_00,local_48,"%s_STOCK");
  FUN_0040cb25(local_48);
  FUN_00570730(extraout_ECX_01,local_48,"%s_CHASS");
  FUN_0040cb25(local_48);
  FUN_00462d42(param_1,this);
  *param_1 = *param_1 & 0xc4ffffff;
  param_1[3] = 0x40c00000;
  param_1[4] = 0x3ecccccd;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 0x41a00000;
  puVar2 = param_1 + 8;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0xffffffff;
    puVar2 = puVar2 + 1;
  }
  *param_1 = *param_1 & 0xffc7ffff;
  param_1[0x1c] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x1e1] = 0;
  param_1[0x1e2] = 0;
  FUN_0040cb25(param_3);
  FUN_00462915((int)param_1);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

