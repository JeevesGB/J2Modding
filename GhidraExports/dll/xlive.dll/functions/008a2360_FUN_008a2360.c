// FUN_008a2360 at 008a2360

undefined4 * FUN_008a2360(int param_1)

{
  undefined4 *puVar1;
  undefined1 local_18 [16];
  undefined4 *local_8;
  
  puVar1 = (undefined4 *)FUN_0055a8e4(local_18,*(undefined4 *)(param_1 + 0x870));
  FUN_009cbddd(*(undefined4 *)(param_1 + 0x840),*(undefined4 *)(param_1 + 0x844),*puVar1,puVar1[1],
               puVar1[2],puVar1[3]);
  local_8[0x22] = param_1;
  *local_8 = &PTR_FUN_0048dbec;
  return local_8;
}

