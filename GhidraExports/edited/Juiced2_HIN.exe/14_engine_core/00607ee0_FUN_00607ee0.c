// FUN_00607ee0 at 00607ee0

undefined4
FUN_00607ee0(undefined4 param_1,char *param_2,int param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00571db0();
  piVar1 = (int *)FUN_0056e300(0x3c,0x10,0,0,piVar1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00607d40(param_2);
    *piVar1 = (int)CJETFont_Remapped::vftable;
    piVar1[0xd] = param_3;
    piVar1[0xe] = param_4;
  }
  uVar2 = piVar1[1];
  *param_5 = piVar1;
  if ((uVar2 & 0x40000000) != 0) {
    uVar2 = InterlockedDecrement(piVar1 + 1);
    if ((uVar2 & 0x3fff) == 0) {
      if (0x4000 < (uVar2 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    return 0;
  }
  return 1;
}

