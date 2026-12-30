// FUN_00638350 at 00638350

float10 __fastcall FUN_00638350(int param_1)

{
  char *_String;
  double dVar1;
  
  _String = FUN_00638240();
  if (_String != (char *)0x0) {
    dVar1 = _atof(_String);
    return (float10)dVar1;
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  return (float10)0;
}

