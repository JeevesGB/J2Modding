// FUN_00760cef at 00760cef

undefined4 FUN_00760cef(void)

{
  if (DAT_00a2e070 != (undefined4 *)0x0) {
    FUN_00760cca(4,0,&DAT_00c600fd);
    if (DAT_00a2e078 != 0) {
      (*DAT_00cc74a2)(DAT_00a2e078,10000);
      (*DAT_00cc74aa)(DAT_00a2e078);
    }
    if (DAT_00a2e070 != (undefined4 *)0x0) {
      (**(code **)*DAT_00a2e070)(1);
    }
    DAT_00a2e070 = (undefined4 *)0x0;
    DAT_00a2e078 = 0;
    return 1;
  }
  return 0;
}

