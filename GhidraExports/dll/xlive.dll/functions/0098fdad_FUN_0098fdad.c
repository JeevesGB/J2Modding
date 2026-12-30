// FUN_0098fdad at 0098fdad

undefined1 __fastcall FUN_0098fdad(int param_1)

{
  undefined1 uVar1;
  
  if ((((byte)*(ushort *)(param_1 + 0xe) & 0xf) == 9) && ((*(ushort *)(param_1 + 0xe) & 0xc0) != 0))
  {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

