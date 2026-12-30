// FUN_008b9ea0 at 008b9ea0

int __thiscall FUN_008b9ea0(uint *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  
  if (param_1[0x1c] != 0) {
    uVar2 = 0;
    do {
      puVar1 = param_1 + 5;
      if (((param_1[3] != 0) && (*puVar1 <= param_2)) && (param_2 < param_1[4] + *puVar1)) {
        return (param_2 - *puVar1) * 0x62 + param_1[3];
      }
      uVar2 = uVar2 + 1;
      param_1 = puVar1;
    } while (uVar2 < 3);
  }
  return 0;
}

