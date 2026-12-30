// FUN_00619650 at 00619650

void FUN_00619650(char *param_1)

{
  _vsprintf(&DAT_007d5ae0,param_1,&stack0x00000008);
  OutputDebugStringA(&DAT_007d5ae0);
  MessageBoxA((HWND)0x0,&DAT_007d5ae0,"jetError.",0);
                    /* WARNING: Could not recover jumptable at 0x00619686. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DebugBreak();
  return;
}

