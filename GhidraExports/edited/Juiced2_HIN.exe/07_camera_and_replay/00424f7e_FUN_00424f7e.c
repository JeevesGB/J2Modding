// FUN_00424f7e at 00424f7e

void FUN_00424f7e(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 uVar3;
  undefined4 extraout_ECX_00;
  uint uVar4;
  char local_110 [260];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  param_1[0x2481] = 0;
  *param_1 = 0;
  piVar1 = FUN_00571db0();
  puVar2 = (undefined4 *)FUN_00401063(0x270,0x10,0,0,piVar1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = CSpotlightParse::vftable;
  }
  uVar4 = 0;
  uVar3 = extraout_ECX;
  do {
    FUN_00570730(uVar3,local_110,"scenes\\%s.txt");
    FUN_00425c90(puVar2,local_110);
    uVar4 = uVar4 + 4;
    uVar3 = extraout_ECX_00;
  } while (uVar4 < 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)(1);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

