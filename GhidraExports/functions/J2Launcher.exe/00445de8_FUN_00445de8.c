// FUN_00445de8 at 00445de8

void FUN_00445de8(void)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 local_8;
  
  local_8 = (*DAT_00cc7522)();
  uVar1 = rdtsc();
  puVar2 = (undefined4 *)FUN_00445d8d(&local_8);
  *puVar2 = (int)uVar1;
  puVar2[1] = (int)((ulonglong)uVar1 >> 0x20);
  return;
}

