// FUN_0094b12b at 0094b12b

undefined4 __thiscall FUN_0094b12b(undefined4 *param_1,ushort param_2)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)*param_1;
  while( true ) {
    if (puVar1 == (ushort *)0x0) {
      return 0;
    }
    if ((*puVar1 <= param_2) && (param_2 <= puVar1[1])) break;
    puVar1 = *(ushort **)(puVar1 + 2);
  }
  return 1;
}

