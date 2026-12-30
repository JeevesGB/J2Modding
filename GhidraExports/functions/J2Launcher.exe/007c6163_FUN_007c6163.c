// FUN_007c6163 at 007c6163

void FUN_007c6163(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  undefined1 local_94 [128];
  undefined1 local_14 [8];
  byte local_c [8];
  
  FID_conflict__memcpy(local_c,param_1,8);
  uVar1 = 0;
  do {
    local_c[uVar1] = local_c[uVar1] ^ *(byte *)((int)param_1 + uVar1 + 8);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 8);
  FUN_004803fc(local_c,local_94);
  _memset(local_14,0,8);
  FUN_0083082a(param_2,param_3,8,param_4,local_94,local_14,param_5);
  return;
}

