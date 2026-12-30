// FUN_00476caa at 00476caa

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00476caa(int param_1,byte *param_2)

{
  int extraout_EDX;
  
  *param_2 = *param_2 ^
             (char)((uint)param_1 >> 0x18) + (char)((uint)param_1 >> 0x10) +
             (char)((uint)param_1 >> 8) + (char)param_1;
  FUN_004769af(&param_1,*param_2);
  return (uint)(param_1 + extraout_EDX) >> 1 | (param_1 + extraout_EDX) * -0x80000000;
}

