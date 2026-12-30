// FUN_0091e443 at 0091e443

void __fastcall FUN_0091e443(int *param_1)

{
  uint uVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  uVar1 = param_1[0x29];
  local_18 = (float)(uVar1 >> 0x10 & 0xff) * 0.003921569;
  local_8 = uVar1 >> 0x18;
  local_14 = (float)(uVar1 >> 8 & 0xff) * 0.003921569;
  local_10 = (float)(uVar1 & 0xff) * 0.003921569;
  local_c = (float)local_8 * 0.003921569;
  (**(code **)(*param_1 + 0x40))(0,&local_18,0);
  return;
}

