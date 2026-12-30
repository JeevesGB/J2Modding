// FUN_008c87a2 at 008c87a2

undefined4 __thiscall
FUN_008c87a2(int param_1,uint param_2,undefined1 *param_3,ushort param_4,short *param_5)

{
  ushort *puVar1;
  
  *param_5 = 0;
  if (param_2 < 4) {
    puVar1 = (ushort *)(param_1 + 0x6ac + param_2 * 2);
    if (*puVar1 != 0) {
      if ((uint)param_4 < *puVar1 + 1) {
        return 1;
      }
      *param_3 = (char)param_2;
      *param_5 = *param_5 + 1;
      memcpy_s(param_3 + 1,(uint)*puVar1,(void *)(param_2 * 0x1a4 + 0x1c + param_1),(uint)*puVar1);
      *param_5 = *param_5 + *puVar1;
      *puVar1 = 0;
    }
  }
  return 0;
}

