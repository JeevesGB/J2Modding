// FUN_008485ec at 008485ec

void __fastcall FUN_008485ec(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  void **ppvVar5;
  uint uVar6;
  int iVar7;
  int iStack_64;
  undefined **ppuStack_60;
  int *piStack_5c;
  undefined1 auStack_58 [32];
  undefined **ppuStack_38;
  int *piStack_34;
  undefined1 auStack_30 [32];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d27ca;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&iStack_64;
  uVar6 = DAT_00a647e0 ^ (uint)&stack0xffffff8c;
  ppvVar5 = &local_c;
  if (*(char *)(param_1 + 0x34) != '\0') {
    uVar4 = *(uint *)(param_1 + 0x40);
    iVar7 = *(int *)(param_1 + 0x404);
    while (ExceptionList = ppvVar5, ppvVar5 = ExceptionList, iVar7 != 0) {
      if (uVar4 <= *(uint *)(param_1 + 0x3f0)) {
        *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + 1;
        ppvVar5 = ExceptionList;
        break;
      }
      iVar7 = FUN_0084671b(uVar6);
      if (iVar7 < 0) goto LAB_008489bf;
      ppvVar5 = ExceptionList;
      if (iVar7 != 3) break;
      iVar7 = FUN_008483db();
      if (iVar7 < 0) goto LAB_008489bf;
      ppvVar5 = ExceptionList;
      iVar7 = *(int *)(param_1 + 0x404);
    }
  }
  ExceptionList = ppvVar5;
  iVar7 = FUN_0084608d();
  if (-1 < iVar7) {
    if ((((*(int **)(param_1 + 0x3a8) == (int *)0x0) || (*(int *)(param_1 + 0x42c) != 0)) ||
        (*(int *)(param_1 + 0x418) != 0)) ||
       (iVar7 = (**(code **)(**(int **)(param_1 + 0x3a8) + 0x20))
                          (param_1,*(undefined4 *)(param_1 + 0x36c)), -1 < iVar7)) {
      if (*(char *)(param_1 + 0x34) == '\0') {
        iVar7 = *(int *)(param_1 + 0x418);
        while (iVar7 != 0) {
          uVar6 = *(uint *)(param_1 + 0x414);
          if (*(int *)(param_1 + 0x418) + uVar6 < uVar6) {
            _invalid_parameter_noinfo();
          }
          if ((uint)(*(int *)(param_1 + 0x414) + *(int *)(param_1 + 0x418)) <= uVar6) {
            _invalid_parameter_noinfo();
          }
          if (*(uint *)(param_1 + 0x410) <= uVar6) {
            uVar6 = uVar6 - *(uint *)(param_1 + 0x410);
          }
          ppuStack_60 = Ref<class_SendContext,class_SendContext>::vftable;
          piStack_5c = *(int **)(*(int *)(*(int *)(param_1 + 0x40c) + uVar6 * 4) + 4);
          auStack_58[0] = 0;
          if (piStack_5c != (int *)0x0) {
            (**(code **)*piStack_5c)(auStack_58);
          }
          uStack_4 = 1;
          iVar7 = FUN_00847be5();
          if (iVar7 < 0) {
            uStack_4 = 0xffffffff;
            ppuStack_60 = Ref<class_SendContext,class_SendContext>::vftable;
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))(auStack_58);
            }
            break;
          }
          if (iVar7 == 2) {
            uStack_4 = 0xffffffff;
            ppuStack_60 = Ref<class_SendContext,class_SendContext>::vftable;
            if (piStack_5c != (int *)0x0) {
              (**(code **)(*piStack_5c + 4))(auStack_58);
            }
            break;
          }
          if (*(int *)(param_1 + 0x418) != 0) {
            (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x40c) + *(int *)(param_1 + 0x414) * 4)
            )(0);
            *(int *)(param_1 + 0x414) = *(int *)(param_1 + 0x414) + 1;
            if (*(uint *)(param_1 + 0x410) <= *(uint *)(param_1 + 0x414)) {
              *(undefined4 *)(param_1 + 0x414) = 0;
            }
            piVar3 = (int *)(param_1 + 0x418);
            *piVar3 = *piVar3 + -1;
            if (*piVar3 == 0) {
              *(undefined4 *)(param_1 + 0x414) = 0;
            }
          }
          uStack_4 = 0xffffffff;
          ppuStack_60 = Ref<class_SendContext,class_SendContext>::vftable;
          if (piStack_5c != (int *)0x0) {
            (**(code **)(*piStack_5c + 4))(auStack_58);
          }
          iVar7 = *(int *)(param_1 + 0x418);
        }
      }
      else {
        iVar7 = *(int *)(param_1 + 0x42c);
        while (iVar7 != 0) {
          uVar6 = *(uint *)(param_1 + 0x428);
          if (*(int *)(param_1 + 0x42c) + uVar6 < uVar6) {
            _invalid_parameter_noinfo();
          }
          if ((uint)(*(int *)(param_1 + 0x428) + *(int *)(param_1 + 0x42c)) <= uVar6) {
            _invalid_parameter_noinfo();
          }
          if (*(uint *)(param_1 + 0x424) <= uVar6) {
            uVar6 = uVar6 - *(uint *)(param_1 + 0x424);
          }
          ppuStack_38 = Ref<class_SendContext,class_SendContext>::vftable;
          piStack_34 = *(int **)(*(int *)(*(int *)(param_1 + 0x420) + uVar6 * 4) + 4);
          auStack_30[0] = 0;
          if (piStack_34 != (int *)0x0) {
            (**(code **)*piStack_34)(auStack_30);
          }
          piVar3 = piStack_34;
          uStack_4 = 0;
          puVar1 = (uint *)(piStack_34 + 0x1c);
          puVar2 = (uint *)(piStack_34 + 0x1d);
          if ((uint)piStack_34[0x1d] < (uint)piStack_34[0x1c]) {
            iVar7 = FUN_00847a2c(&DAT_004365b0,&iStack_64);
            if (iVar7 == 0) {
              *puVar2 = *puVar2 + iStack_64;
              if (*puVar1 <= *puVar2) {
                if (((int *)piVar3[0x1f] == (int *)0x0) ||
                   (iVar7 = (**(code **)(*(int *)piVar3[0x1f] + 8))(*puVar2), -1 < iVar7))
                goto LAB_008487a1;
                goto LAB_0084878e;
              }
            }
            else {
LAB_0084878e:
              if (-1 < iVar7) {
                if (iVar7 != 2) goto LAB_008487a1;
                uStack_4 = 0xffffffff;
                FUN_008453c4();
                break;
              }
            }
LAB_00848848:
            uStack_4 = 0xffffffff;
            FUN_008453c4();
            break;
          }
LAB_008487a1:
          if (*(int *)(param_1 + 0x42c) != 0) {
            (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x420) + *(int *)(param_1 + 0x428) * 4)
            )(0);
            *(int *)(param_1 + 0x428) = *(int *)(param_1 + 0x428) + 1;
            if (*(uint *)(param_1 + 0x424) <= *(uint *)(param_1 + 0x428)) {
              *(undefined4 *)(param_1 + 0x428) = 0;
            }
            piVar3 = (int *)(param_1 + 0x42c);
            *piVar3 = *piVar3 + -1;
            if (*piVar3 == 0) {
              *(undefined4 *)(param_1 + 0x428) = 0;
            }
          }
          iVar7 = FUN_00847f9b();
          uStack_4 = 0xffffffff;
          if (iVar7 < 0) goto LAB_00848848;
          ppuStack_38 = Ref<class_SendContext,class_SendContext>::vftable;
          if (piStack_34 != (int *)0x0) {
            (**(code **)(*piStack_34 + 4))(auStack_30);
          }
          iVar7 = *(int *)(param_1 + 0x42c);
        }
      }
    }
    else {
      FUN_00847501(1,&DAT_004365b0);
    }
  }
LAB_008489bf:
  ExceptionList = local_c;
  FUN_0045228a();
  return;
}

