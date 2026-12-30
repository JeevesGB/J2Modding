// FUN_009b828c at 009b828c

void __fastcall FUN_009b828c(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 + 0x9c);
  if ((*(byte *)puVar1 & 0x10) == 0) {
    FUN_009b7ff5(param_1);
    *puVar1 = *puVar1 | 0x10;
  }
  return;
}

