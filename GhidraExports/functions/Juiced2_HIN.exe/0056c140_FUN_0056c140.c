// FUN_0056c140 at 0056c140

undefined4 * FUN_0056c140(undefined2 param_1)

{
  undefined2 *puVar1;
  uint uVar2;
  
  if (DAT_007abf6c < DAT_007abf70) {
    DAT_007abf70 = DAT_007abf70 + -1;
  }
  if (DAT_007abf70 == DAT_007abf6c + DAT_007abf74) {
    uVar2 = ((uint)(DAT_007abf74 * 3) >> 1) + 1;
    if (DAT_007abf74 == 0) {
      uVar2 = 1;
    }
    FUN_0040c864(uVar2);
  }
  puVar1 = DAT_007abf70 + 1;
  if (DAT_007abf70 != (undefined2 *)0x0) {
    *DAT_007abf70 = param_1;
    DAT_007abf70 = puVar1;
    puVar1 = DAT_007abf70;
  }
  DAT_007abf70 = puVar1;
  if (DAT_007abf70 == DAT_007abf6c + DAT_007abf74) {
    uVar2 = ((uint)(DAT_007abf74 * 3) >> 1) + 1;
    if (DAT_007abf74 == 0) {
      uVar2 = 1;
    }
    FUN_0040c864(uVar2);
  }
  puVar1 = DAT_007abf70 + 1;
  if (DAT_007abf70 != (undefined2 *)0x0) {
    *DAT_007abf70 = 0;
    DAT_007abf70 = puVar1;
    puVar1 = DAT_007abf70;
  }
  DAT_007abf70 = puVar1;
  return &DAT_007abf6c;
}

