// FUN_0096878a at 0096878a

int FUN_0096878a(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0096d754();
  if (-1 < iVar1) {
    DAT_00ab8230 = (undefined4 *)FUN_00936e15(0x10);
    if (DAT_00ab8230 == (undefined4 *)0x0) {
      DAT_00ab8230 = (undefined4 *)0x0;
    }
    else {
      *DAT_00ab8230 = 0;
      DAT_00ab8230[1] = 0;
      DAT_00ab8230[2] = 0;
      DAT_00ab8230[3] = 0;
    }
    if (DAT_00ab8230 == (undefined4 *)0x0) {
      iVar1 = -0x7ff8fff2;
    }
    else {
      piVar2 = (int *)FUN_00936e15(8);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        *piVar2 = (int)&PTR_FUN_0045f568;
        piVar2[1] = 1;
      }
      if (piVar2 == (int *)0x0) {
        iVar1 = -0x7ff8fff2;
      }
      else {
        iVar1 = FUN_0096867f(piVar2,0);
        (**(code **)(*piVar2 + 4))(piVar2);
        if (((-1 < iVar1) && (iVar1 = FUN_00968a1b(), -1 < iVar1)) &&
           (iVar1 = FUN_00968d86(), -1 < iVar1)) {
          DAT_00ab822c = 1;
          return 0;
        }
      }
      if (DAT_00ab8230 != (undefined4 *)0x0) {
        FUN_009680b6();
        if (DAT_00ab8230 != (undefined4 *)0x0) {
          FUN_00968627(1);
        }
        DAT_00ab8230 = (undefined4 *)0x0;
      }
    }
    FUN_0096782b();
    FUN_0096d922();
  }
  return iVar1;
}

