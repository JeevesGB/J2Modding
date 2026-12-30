// FUN_008f609d at 008f609d

bool __thiscall FUN_008f609d(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  
  FUN_008f0cd4(param_1);
  bVar1 = *param_2;
  FUN_008f15a5();
  return (bVar1 & 0xe0) == 0x80;
}

