// FUN_006af571 at 006af571

uint __cdecl FUN_006af571(uint *param_1,undefined1 *param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_3 == 0) {
    return 0;
  }
  if ((param_1 == (uint *)0x0) || (param_2 == (undefined1 *)0x0)) {
    uVar2 = 1;
  }
  else if (param_1[0x18] == 0) {
    uVar2 = param_1[0x19];
    if (uVar2 == 0) {
      do {
        param_3 = param_3 + -1;
        if (param_1[0x19] != 0) break;
        *(undefined1 *)((ushort)param_1[7] + 0x1e + (int)param_1) = *param_2;
        *(short *)(param_1 + 7) = (short)param_1[7] + 1;
        puVar1 = param_1 + 5;
        *puVar1 = *puVar1 + 8;
        if (*puVar1 == 0) {
          puVar1 = param_1 + 6;
          *puVar1 = *puVar1 + 1;
          if (*puVar1 == 0) {
            param_1[0x19] = 1;
          }
        }
        if ((short)param_1[7] == 0x40) {
          FUN_006af24f(param_1);
        }
        param_2 = param_2 + 1;
      } while (param_3 != 0);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 3;
    param_1[0x19] = 3;
  }
  return uVar2;
}

