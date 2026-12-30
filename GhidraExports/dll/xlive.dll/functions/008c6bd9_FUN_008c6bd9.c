// FUN_008c6bd9 at 008c6bd9

int __fastcall FUN_008c6bd9(undefined4 *param_1)

{
  int iVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  iVar1 = FUN_004d963d(*param_1,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x14));
  return (-(uint)(iVar1 != 0) & 0x7787ff88) + 0x88780078;
}

