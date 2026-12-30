// FUN_0051cf54 at 0051cf54

void FUN_0051cf54(char *param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_20 [4];
  uint local_10;
  int local_c;
  int local_8;
  
  local_c = (in_EAX[1] - *in_EAX) / 0x10c;
  if ((param_2 != 0) || (iVar1 = __stricmp(param_1,&DAT_007dece0), iVar1 != 0)) {
    in_EAX[4] = 0;
  }
  FUN_00570060(&DAT_007dece0,param_1);
  iVar1 = 0;
  if (local_c != 0) {
    local_8 = -1;
    param_2 = 0;
    if (0 < local_c) {
      do {
        iVar2 = __stricmp((char *)(*in_EAX + iVar1),param_1);
        if (iVar2 == 0) {
          local_8 = local_8 + 1;
        }
        if (local_8 == in_EAX[4]) {
          in_EAX[4] = in_EAX[4] + 1;
          iVar2 = param_2 * 0x10c;
          iVar1 = iVar2 + 0xc4;
          local_c = 8;
          do {
            if (*(int *)(iVar1 + *in_EAX) != -1) {
              FUN_004250f2(*(int *)(iVar1 + *in_EAX));
            }
            iVar1 = iVar1 + 4;
            local_c = local_c + -1;
          } while (local_c != 0);
          piVar3 = (int *)(iVar2 + 0xe4 + *in_EAX);
          if (*piVar3 != 0) {
            (**(code **)(**(int **)(*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 8) + 8) + 0x28))
                      (piVar3);
          }
          iVar1 = DAT_007a08e8;
          if (*(char *)(iVar2 + 0xe8 + *in_EAX) == '\0') {
            return;
          }
          piVar3 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x66c);
          iVar4 = 4;
          do {
            if (*piVar3 != 0) {
              *(undefined4 *)(*piVar3 + 4) = 0;
            }
            piVar3 = piVar3 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          iVar4 = *(int *)(iVar2 + 0xc0 + *in_EAX);
          FUN_004167f8(*(int *)(iVar1 + 0x3c8),iVar4);
          local_10 = (uint)*(byte *)(iVar2 + 0xe8 + *in_EAX);
          iVar1 = *(int *)(&DAT_007a1840 + iVar4 * 0x2ac);
          local_8 = iVar1;
          if ((int)local_10 < iVar1) {
            FUN_004320d2();
          }
          if (iVar1 + 1 < (int)local_10) {
            FUN_004320d2();
          }
          if (*(int *)(DAT_007a08e8 + 0x428) == 0) {
            param_1 = (char *)0x0;
            if (0 < local_8) {
              local_c = iVar2 + 0xec;
              do {
                FUN_00415323(local_c,(uint)param_1,*(undefined4 *)(local_c + *in_EAX),
                             *(int *)(local_c + 0x10 + *in_EAX));
                param_1 = param_1 + 1;
                local_c = local_c + 4;
              } while ((int)param_1 < local_8);
            }
            if (local_8 < (int)local_10) {
              FUN_00415323(*in_EAX,4,
                           *(undefined4 *)(*in_EAX + 0xe8 + (param_2 * 0x43 + local_10) * 4),0);
            }
          }
          if (*(char *)(iVar2 + 0x40 + *in_EAX) == '\0') {
            return;
          }
          piVar3 = (int *)(*(int *)(DAT_007a08e8 + 0x3a4) + 0x680);
          if (*piVar3 == 0) {
            return;
          }
          if (*(int *)(*piVar3 + 0x14) == 0) {
            return;
          }
          FUN_00401148(local_20);
          piVar3 = FUN_0052ee60();
          if (piVar3 == (int *)0x0) {
            return;
          }
          (**(code **)(*piVar3 + 0x48))(0x3dcccccd);
          (**(code **)(*piVar3 + 0x30))(0x3f800000);
          (**(code **)(*piVar3 + 0x3c))(1);
          (**(code **)(*piVar3 + 0x54))(0);
          (**(code **)(*piVar3 + 0x38))(6000);
          (**(code **)(*piVar3 + 0x40))(0x447a0000);
          return;
        }
        param_2 = param_2 + 1;
        iVar1 = iVar1 + 0x10c;
      } while (param_2 < local_c);
    }
    FUN_004320d2();
  }
  return;
}

