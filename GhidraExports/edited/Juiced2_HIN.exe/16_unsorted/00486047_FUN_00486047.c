// FUN_00486047 at 00486047

bool __fastcall FUN_00486047(int param_1,int param_2)

{
  return *(float *)(param_1 + 0x1c) <= *(float *)(param_2 + 0x1c) &&
         *(float *)(param_2 + 0x1c) != *(float *)(param_1 + 0x1c);
}

