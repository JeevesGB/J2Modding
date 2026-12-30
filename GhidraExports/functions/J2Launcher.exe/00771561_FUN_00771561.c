// FUN_00771561 at 00771561

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00771561(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    FUN_0076ad79(param_1,s___sOrganization___s_00c84e54,param_3,&DAT_00c600fd,
                 *(undefined4 *)(*piVar1 + 8));
    iVar2 = FUN_00765e7c(piVar1[1]);
    puVar3 = &DAT_00c84e50;
    if (iVar2 < 2) {
      puVar3 = &DAT_00c600fd;
    }
    FUN_0076ad79(param_1,s___sNumber_s__00c84e40,param_3,&DAT_00c600fd,puVar3);
    iVar5 = 0;
    iVar2 = FUN_00765e7c(piVar1[1]);
    if (0 < iVar2) {
      do {
        uVar4 = FUN_00765e8b(piVar1[1],iVar5);
        if (iVar5 != 0) {
          FUN_00761e8a(param_1,&DAT_00c84e3c);
        }
        uVar4 = FUN_00777aa2(0,uVar4);
        FUN_00761e8a(param_1,uVar4);
        FUN_0076374b(uVar4);
        iVar5 = iVar5 + 1;
        iVar2 = FUN_00765e7c(piVar1[1]);
      } while (iVar5 < iVar2);
    }
    FUN_00761e8a(param_1,&DAT_00c66cb8);
  }
  if (param_2[1] != 0) {
    FUN_0076ad79(param_1,s___sExplicit_Text___s_00c84e24,param_3,&DAT_00c600fd,
                 *(undefined4 *)(param_2[1] + 8));
  }
  return;
}

