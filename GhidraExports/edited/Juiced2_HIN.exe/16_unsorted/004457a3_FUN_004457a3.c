// FUN_004457a3 at 004457a3

void __thiscall FUN_004457a3(void *this,undefined4 param_1)

{
  undefined1 *puVar1;
  int unaff_ESI;
  
  puVar1 = (undefined1 *)(unaff_ESI + 0x18 + (int)this * 4);
  puVar1[3] = (char)((uint)param_1 >> 0x18);
  puVar1[2] = (char)((uint)param_1 >> 0x10);
  puVar1[1] = (char)((uint)param_1 >> 8);
  *puVar1 = (char)param_1;
  *(float *)(unaff_ESI + 0x28 + (int)this * 4) =
       (float)*(byte *)(unaff_ESI + 0x1b + (int)this * 4) * 0.003921569;
  return;
}

