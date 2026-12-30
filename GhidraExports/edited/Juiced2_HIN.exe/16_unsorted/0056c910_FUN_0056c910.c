// FUN_0056c910 at 0056c910

undefined2 * __fastcall FUN_0056c910(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  
  puVar1 = DAT_007abf70 + -((int)param_2 - (int)param_3 >> 1);
  puVar2 = param_3;
  puVar3 = DAT_007abf70;
  if (param_2 != DAT_007abf70) {
    do {
      if (puVar2 != (undefined2 *)0x0) {
        *puVar2 = *param_2;
        puVar3 = DAT_007abf70;
      }
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
    } while (param_2 != puVar3);
  }
  DAT_007abf70 = puVar1;
  if (param_3 < puVar1) {
    puVar1 = param_3;
  }
  return puVar1;
}

