// FUN_0063f0f0 at 0063f0f0

long __fastcall FUN_0063f0f0(int param_1)

{
  FILE *_File;
  long _Offset;
  long lVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    _File = *(FILE **)(*(int *)(param_1 + 0x40) + 0x50);
    _Offset = _ftell(_File);
    _fseek(_File,0,2);
    lVar1 = _ftell(_File);
    _fseek(_File,_Offset,0);
    return lVar1;
  }
  return 0;
}

