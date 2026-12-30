// FUN_004aa5b2 at 004aa5b2

void FUN_004aa5b2(int param_1)

{
  uint uVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  uint local_40;
  uint local_3c;
  int local_30;
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_30 = param_1;
  FUN_00554130(param_1);
  FUN_0040c3c2(&local_40);
  piVar3 = FUN_004bf12b();
  uVar4 = 0;
  if ((piVar3[1] - *piVar3) / 0x8c != 0) {
    do {
      uVar1 = uVar4 + 1;
      FUN_00570730(0x8c,local_2c," %d");
      local_3c = local_40;
      FUN_0040c515(&local_40);
      FUN_0040c4c2(&local_40);
      fVar2 = (float)(int)uVar4;
      if ((int)uVar4 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      FUN_005545b0((void *)0x0,local_30,&local_40,fVar2);
      piVar3 = FUN_004bf12b();
      uVar4 = uVar1;
    } while (uVar1 < (uint)((piVar3[1] - *piVar3) / 0x8c));
  }
  if (local_40 != 0) {
    FUN_0056e3b0(local_40);
  }
  __security_check_cookie(local_c ^ (uint)&stack0xfffffffc);
  return;
}

