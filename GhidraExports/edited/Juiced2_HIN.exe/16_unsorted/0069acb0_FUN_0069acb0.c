// FUN_0069acb0 at 0069acb0

undefined4 FUN_0069acb0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined *puVar6;
  int *piVar7;
  int *piVar8;
  int in_XMM0_Da;
  int *local_4;
  
  piVar2 = param_1;
  piVar8 = param_1;
  while( true ) {
    iVar3 = FUN_00619fa0();
    if (iVar3 == 0) {
      FUN_00619910();
      iVar3 = _strncmp(DAT_007897b4,"distance_between",0x10);
      if (iVar3 == 0) {
        FUN_00619820();
        piVar8[1] = 4;
        FUN_00619c20("(");
        FUN_00697870(&PTR_vftable_007897b0,(undefined8 *)(piVar8 + 5));
        FUN_00619c20("and");
        FUN_00697870(&PTR_vftable_007897b0,(undefined8 *)(piVar8 + 0xc));
        FUN_00619c20(")");
      }
      else {
        FUN_00619910();
        iVar3 = _strncmp(DAT_007897b4,"length",6);
        if (iVar3 == 0) {
          FUN_00619820();
          piVar8[1] = 5;
          FUN_00619c20("(");
          FUN_00697870(&PTR_vftable_007897b0,(undefined8 *)(piVar8 + 5));
          FUN_00619c20(")");
        }
        else {
          FUN_00619910();
          iVar3 = _strncmp(DAT_007897b4,"animationtime",0xd);
          if (iVar3 == 0) {
            FUN_00619820();
            FUN_00619c20("(");
            FUN_0061a380((undefined1 *)0x0,0);
            FUN_00619910();
            iVar3 = _strncmp(DAT_007897b4,"\"",1);
            if (iVar3 == 0) {
              FUN_00619820();
            }
            FUN_00619c20(")");
            FUN_0067e870(0x7c7764,0);
            piVar2[1] = 6;
            if (param_1 != (int *)0x0) {
              uVar4 = InterlockedDecrement(param_1 + 1);
              if ((uVar4 & 0x3fff) == 0) {
                if (0x4000 < (uVar4 & 0x7ffc000)) {
                  (**(code **)(*param_1 + 0xc))();
                }
                FUN_0056f130();
              }
              param_1 = (int *)0x0;
            }
          }
          else {
            FUN_00619910();
            iVar3 = _strncmp(DAT_007897b4,"animation",9);
            if (iVar3 == 0) {
              FUN_00619820();
              FUN_00619c20("(");
              FUN_0061a380((undefined1 *)0x0,0);
              FUN_00619c20(",");
              FUN_00619910();
              iVar3 = _strncmp(DAT_007897b4,"finished",8);
              if (iVar3 == 0) {
                FUN_00619820();
                piVar8[1] = 7;
                piVar7 = (int *)FUN_0067e870(0x7c7764,0);
                iVar3 = *piVar7;
                if (iVar3 != piVar2[4]) {
                  if (iVar3 != 0) {
                    InterlockedIncrement((LONG *)(iVar3 + 4));
                  }
                  piVar1 = (int *)piVar2[4];
                  piVar2[4] = *piVar7;
                  if (piVar1 != (int *)0x0) {
                    uVar4 = InterlockedDecrement(piVar1 + 1);
                    if ((uVar4 & 0x3fff) == 0) {
                      if (0x4000 < (uVar4 & 0x7ffc000)) {
                        (**(code **)(*piVar1 + 0xc))();
                      }
                      FUN_0056f130();
                    }
                  }
                }
                if (local_4 != (int *)0x0) {
                  uVar4 = InterlockedDecrement(local_4 + 1);
                  if ((uVar4 & 0x3fff) == 0) {
                    if (0x4000 < (uVar4 & 0x7ffc000)) {
                      (**(code **)(*local_4 + 0xc))();
                    }
                    FUN_0056f130();
                  }
                  local_4 = (int *)0x0;
                }
              }
              FUN_00619910();
              iVar3 = _strncmp(DAT_007897b4,"}",1);
              if (iVar3 == 0) {
                FUN_00619820();
              }
              else {
                FUN_00619650("expected %s");
              }
            }
            else {
              FUN_00619910();
              iVar3 = _strncmp(DAT_007897b4,"\"",1);
              if (iVar3 == 0) {
                pbVar5 = FUN_0061a380((undefined1 *)0x0,0);
                piVar8[1] = 2;
                puVar6 = FUN_0069a350(pbVar5);
                piVar8[1] = 2;
                piVar8[2] = (int)puVar6;
              }
            }
          }
        }
      }
    }
    else {
      piVar8[1] = 1;
      FUN_00619db0();
      piVar8[3] = in_XMM0_Da;
    }
    iVar3 = FUN_00697650();
    if (iVar3 == 0) break;
    piVar7 = FUN_0069a730();
    *piVar7 = iVar3;
    piVar8[0x13] = (int)piVar7;
    piVar8 = piVar7;
  }
  return 1;
}

