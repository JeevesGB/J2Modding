// FUN_00675f70 at 00675f70

int * __fastcall FUN_00675f70(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined4 in_XMM0_Da;
  int *local_8;
  int *local_4;
  
  piVar3 = FUN_00571db0();
  iVar4 = FUN_00401063(0x128,0x10,0,0,piVar3);
  if (iVar4 != 0) {
    FUN_00675e90();
  }
  FUN_0066ce10();
  FUN_00619910();
  iVar4 = _strncmp(*(char **)(param_2 + 4),"label",5);
  if (iVar4 == 0) {
    FUN_00619820();
    puVar5 = (undefined1 *)(*param_1 + 0x88);
  }
  else {
    puVar5 = (undefined1 *)(*param_1 + 8);
  }
  pcVar6 = FUN_0061a380(puVar5,0x40);
  if (pcVar6 != (char *)0x0) {
    __strlwr(pcVar6);
  }
  iVar4 = __stricmp((char *)(*param_1 + 8),"allskintextures");
  if (iVar4 == 0) {
    *(undefined4 *)(*param_1 + 0x108) = 1;
  }
  else {
    iVar4 = __stricmp((char *)(*param_1 + 8),"allclothtextures");
    if (iVar4 == 0) {
      *(undefined4 *)(*param_1 + 0x108) = 2;
    }
    else {
      iVar4 = __stricmp((char *)(*param_1 + 8),"allhairtextures");
      if (iVar4 == 0) {
        *(undefined4 *)(*param_1 + 0x108) = 4;
      }
    }
  }
  do {
    FUN_00619910();
    iVar4 = _strncmp(*(char **)(param_2 + 4),(char *)&PTR_DAT_0073b5d4,3);
    if (iVar4 == 0) {
      FUN_00619820();
      *(undefined4 *)(*param_1 + 0x10c) = 3;
    }
    else {
      FUN_00619910();
      iVar4 = _strncmp(*(char **)(param_2 + 4),"alpha",5);
      if (iVar4 == 0) {
        FUN_00619820();
        *(undefined4 *)(*param_1 + 0x10c) = 4;
        FUN_00619910();
        iVar4 = _strncmp(*(char **)(param_2 + 4),"modify",6);
        if (iVar4 == 0) {
          FUN_00619820();
          iVar4 = *param_1;
          piVar3 = FUN_00675f70((int *)&local_8,param_2);
          iVar1 = *piVar3;
          if (iVar1 != *(int *)(iVar4 + 0x124)) {
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(iVar1 + 4));
            }
            piVar2 = *(int **)(iVar4 + 0x124);
            *(int *)(iVar4 + 0x124) = *piVar3;
            if ((piVar2 != (int *)0x0) &&
               (uVar7 = InterlockedDecrement(piVar2 + 1), (uVar7 & 0x3fff) == 0)) {
              if (0x4000 < (uVar7 & 0x7ffc000)) {
                (**(code **)(*piVar2 + 0xc))();
              }
              FUN_0056f130();
            }
          }
          piVar3 = local_8;
          if (local_8 != (int *)0x0) {
            uVar7 = InterlockedDecrement(local_8 + 1);
            if ((uVar7 & 0x3fff) == 0) {
              if (0x4000 < (uVar7 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
            local_8 = (int *)0x0;
          }
        }
        else {
LAB_006762cd:
          pcVar6 = FUN_0061a380((undefined1 *)(*param_1 + 0x48),0x40);
          if (pcVar6 != (char *)0x0) {
            __strlwr(pcVar6);
          }
        }
      }
      else {
        FUN_00619910();
        iVar4 = _strncmp(*(char **)(param_2 + 4),"mattalpha",9);
        if (iVar4 == 0) {
          FUN_00619820();
          *(undefined4 *)(*param_1 + 0x10c) = 5;
          FUN_00619910();
          iVar4 = _strncmp(*(char **)(param_2 + 4),"modify",6);
          if (iVar4 != 0) goto LAB_006762cd;
          FUN_00619820();
          iVar4 = *param_1;
          piVar3 = FUN_00675f70((int *)&local_4,param_2);
          iVar1 = *piVar3;
          if (iVar1 != *(int *)(iVar4 + 0x124)) {
            if (iVar1 != 0) {
              InterlockedIncrement((LONG *)(iVar1 + 4));
            }
            piVar2 = *(int **)(iVar4 + 0x124);
            *(int *)(iVar4 + 0x124) = *piVar3;
            if ((piVar2 != (int *)0x0) &&
               (uVar7 = InterlockedDecrement(piVar2 + 1), (uVar7 & 0x3fff) == 0)) {
              if (0x4000 < (uVar7 & 0x7ffc000)) {
                (**(code **)(*piVar2 + 0xc))();
              }
              FUN_0056f130();
            }
          }
          piVar3 = local_4;
          if (local_4 != (int *)0x0) {
            uVar7 = InterlockedDecrement(local_4 + 1);
            if ((uVar7 & 0x3fff) == 0) {
              if (0x4000 < (uVar7 & 0x7ffc000)) {
                (**(code **)(*piVar3 + 0xc))();
              }
              FUN_0056f130();
            }
            local_4 = (int *)0x0;
          }
        }
      }
    }
    FUN_00619910();
    iVar4 = _strncmp(*(char **)(param_2 + 4),"range",5);
    if (iVar4 == 0) {
      FUN_00619820();
      iVar4 = *param_1;
      FUN_00619db0();
      *(undefined4 *)(iVar4 + 0x11c) = in_XMM0_Da;
      iVar4 = *param_1;
      FUN_00619db0();
      *(undefined4 *)(iVar4 + 0x120) = in_XMM0_Da;
    }
    else {
      FUN_00619910();
      iVar4 = _strncmp(*(char **)(param_2 + 4),"hue",3);
      if (iVar4 == 0) {
        FUN_00619820();
        iVar4 = *param_1;
        FUN_00619db0();
        *(undefined4 *)(iVar4 + 0x110) = in_XMM0_Da;
      }
      else {
        FUN_00619910();
        iVar4 = _strncmp(*(char **)(param_2 + 4),"saturation",10);
        if (iVar4 == 0) {
          FUN_00619820();
          iVar4 = *param_1;
          FUN_00619db0();
          *(undefined4 *)(iVar4 + 0x114) = in_XMM0_Da;
        }
        else {
          FUN_00619910();
          iVar4 = _strncmp(*(char **)(param_2 + 4),"value",5);
          if (iVar4 == 0) {
            FUN_00619820();
            iVar4 = *param_1;
            FUN_00619db0();
            *(undefined4 *)(iVar4 + 0x118) = in_XMM0_Da;
          }
          else {
            FUN_00619910();
            iVar4 = _strncmp(*(char **)(param_2 + 4),"label",5);
            if (iVar4 != 0) {
              return param_1;
            }
            FUN_00619820();
            pcVar6 = FUN_0061a380((undefined1 *)(*param_1 + 0x88),0x40);
            if (pcVar6 != (char *)0x0) {
              __strlwr(pcVar6);
            }
            *(undefined4 *)(*param_1 + 0x10c) = 6;
          }
        }
      }
    }
  } while( true );
}

