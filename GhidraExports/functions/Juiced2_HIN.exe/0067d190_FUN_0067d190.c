// FUN_0067d190 at 0067d190

void FUN_0067d190(int *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  code *pcVar8;
  int iStack_c;
  int *piStack_8;
  int *piStack_4;
  
  piVar2 = param_1;
  piVar4 = DAT_007c8bbc;
  piVar6 = (int *)*param_1;
  if (piVar6 == (int *)0x0) {
    if (DAT_007c8bbc != (int *)0x0) {
      DAT_007c8bbc = (int *)0x0;
      piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    FUN_006743b0(0);
    param_1 = (int *)0x0;
    FUN_006902f0();
    param_1 = (int *)0x0;
    FUN_0067e7b0();
  }
  else {
    if (piVar6 != DAT_007c8bbc) {
      InterlockedIncrement((LONG *)(*(int *)(piVar6[1] + 4) + 8 + (int)piVar6));
      piVar4 = (int *)*piVar2;
      if (DAT_007c8bbc != (int *)0x0) {
        piVar6 = (int *)(*(int *)(DAT_007c8bbc[1] + 4) + 4 + (int)DAT_007c8bbc);
        DAT_007c8bbc = (int *)*piVar2;
        uVar3 = InterlockedDecrement(piVar6 + 1);
        piVar4 = DAT_007c8bbc;
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
          piVar4 = DAT_007c8bbc;
        }
      }
    }
    DAT_007c8bbc = piVar4;
    piVar4 = FUN_00571db0();
    iVar5 = FUN_00401063(0x18,0x10,0,0,piVar4);
    if (iVar5 != 0) {
      FUN_00640410();
    }
    FUN_00576680();
    piVar4 = FUN_00639400((int *)*param_1,(int *)&piStack_8,"avatar",0,0,3);
    iVar5 = *piVar4;
    if (iVar5 != *(int *)(iStack_c + 0xc)) {
      if (iVar5 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
      }
      iVar5 = *(int *)(iStack_c + 0xc);
      *(int *)(iStack_c + 0xc) = *piVar4;
      if (iVar5 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
        uVar3 = InterlockedDecrement(piVar4 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (piStack_8 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(piStack_8[1] + 4) + 4 + (int)piStack_8);
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iStack_c != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iStack_c + 4) + 4) + 8 + iStack_c));
    }
    FUN_006743b0(iStack_c);
    piVar4 = FUN_00571db0();
    iVar5 = FUN_00401063(0x18,0x10,0,0,piVar4);
    if (iVar5 != 0) {
      FUN_00640410();
    }
    FUN_00576680();
    piVar4 = FUN_00639400((int *)*param_1,(int *)&piStack_4,(char *)&PTR_DAT_0073b918,0,0,3);
    iVar5 = *piVar4;
    if (iVar5 != piStack_8[3]) {
      if (iVar5 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
      }
      iVar5 = piStack_8[3];
      piStack_8[3] = *piVar4;
      if (iVar5 != 0) {
        piVar4 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
        uVar3 = InterlockedDecrement(piVar4 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar4 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (piStack_4 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(piStack_4[1] + 4) + 4 + (int)piStack_4);
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (piStack_8 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piStack_8[1] + 4) + 8 + (int)piStack_8));
    }
    piStack_4 = piStack_8;
    FUN_006902f0();
    if (piStack_8 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(piStack_8[1] + 4) + 4 + (int)piStack_8);
      uVar3 = InterlockedDecrement(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    piVar4 = FUN_00571db0();
    iVar5 = FUN_00401063(0x18,0x10,0,0,piVar4);
    if (iVar5 != 0) {
      FUN_00640410();
    }
    FUN_00576680();
    piVar6 = FUN_00639400((int *)*param_1,(int *)&param_1,(char *)&PTR_LAB_0073b91c,0,0,3);
    piVar4 = piStack_4;
    iVar5 = *piVar6;
    if (iVar5 != piStack_4[3]) {
      if (iVar5 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 8 + iVar5));
      }
      iVar5 = piVar4[3];
      piVar4[3] = *piVar6;
      if (iVar5 != 0) {
        piVar6 = (int *)(*(int *)(*(int *)(iVar5 + 4) + 4) + 4 + iVar5);
        uVar3 = InterlockedDecrement(piVar6 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (param_1 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
      uVar3 = InterlockedDecrement(piVar6 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (piVar4 != (int *)0x0) {
      InterlockedIncrement((LONG *)(*(int *)(piVar4[1] + 4) + 8 + (int)piVar4));
    }
    param_1 = piVar4;
    FUN_0067e7b0();
    if (piVar4 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
      uVar3 = InterlockedDecrement(piVar6 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    iVar5 = DAT_007c8c4c;
    pcVar7 = "avatar_lo";
    if (DAT_007a0fd0 == 0) {
      pcVar7 = "avatar";
    }
    piVar6 = FUN_00639400(DAT_007c8bbc,(int *)&param_1,pcVar7,0,2,3);
    iVar1 = *piVar6;
    pcVar8 = InterlockedDecrement_exref;
    if (iVar1 != *(int *)(iVar5 + 0xc)) {
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 8 + iVar1));
      }
      iVar1 = *(int *)(iVar5 + 0xc);
      *(int *)(iVar5 + 0xc) = *piVar6;
      pcVar8 = InterlockedDecrement_exref;
      if (iVar1 != 0) {
        piVar6 = (int *)(*(int *)(*(int *)(iVar1 + 4) + 4) + 4 + iVar1);
        uVar3 = InterlockedDecrement(piVar6 + 1);
        if ((uVar3 & 0x3fff) == 0) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar6 + 0xc))();
          }
          FUN_0056f130();
        }
      }
    }
    if (param_1 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(param_1[1] + 4) + 4 + (int)param_1);
      uVar3 = (*pcVar8)(piVar6 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(piVar4[1] + 4) + 4 + (int)piVar4);
      uVar3 = (*pcVar8)(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (piStack_8 != (int *)0x0) {
      piVar4 = (int *)(*(int *)(piStack_8[1] + 4) + 4 + (int)piStack_8);
      uVar3 = (*pcVar8)(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    if (iStack_c != 0) {
      piVar4 = (int *)(*(int *)(*(int *)(iStack_c + 4) + 4) + 4 + iStack_c);
      uVar3 = (*pcVar8)(piVar4 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar4 + 0xc))();
        }
        FUN_0056f130();
        return;
      }
    }
  }
  return;
}

