// thunk_FUN_0091a722 at 004fe9b8

void thunk_FUN_0091a722(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((DAT_00ab5d54 == &DAT_00ab5d68) && (DAT_00a69e68 != '\0')) {
    DAT_00a69e68 = '\0';
    piVar2 = DAT_00ab5d54;
    for (piVar1 = DAT_00ab5d50; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[6]) {
      if (*(int *)(*piVar1 + 8) != 0) {
        (**(code **)(*piVar2 + 0x10))(piVar2,piVar1[9]);
        uStack_10 = 0;
        uStack_c = 0;
        uStack_8 = 0;
        uStack_14 = ((undefined4 *)*piVar1)[1];
        uStack_18 = *(undefined4 *)*piVar1;
        (**(code **)(*DAT_00ab5d54 + 0xc))(DAT_00ab5d54,&uStack_18,piVar1[1],piVar1[2],0,piVar1 + 9)
        ;
        piVar2 = DAT_00ab5d54;
      }
    }
  }
  return;
}

