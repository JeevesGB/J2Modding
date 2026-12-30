// FUN_009c1394 at 009c1394

uint __thiscall
FUN_009c1394(int param_1,int *param_2,undefined4 *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    piVar2 = (int *)(param_1 + 0x24);
    if (*piVar2 == 0) {
      uVar4 = FUN_0092167c(*(undefined4 *)(param_1 + 0x38),piVar2);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      *(undefined4 *)(param_1 + 0x1c) = 1;
    }
    else {
      uVar4 = 0;
    }
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = *piVar2;
    }
    if (param_3 == (undefined4 *)0x0) {
      return uVar4;
    }
    FUN_0087cfb6();
    cVar3 = FUN_008aad4c(*(undefined4 *)(param_1 + 0x38));
    return (-(uint)(cVar3 != '\0') & 0x7ff8fff2) + 0x8007000e;
  }
  if (*(int *)(param_1 + 0x10) != 1) {
    return 0x8000ffff;
  }
  if (param_5 == 0) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_009203df(*(undefined4 *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    uVar4 = FUN_005594ab(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),param_4,
                         *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                         (int *)(param_1 + 0x24));
    if ((int)uVar4 < 0) {
      return uVar4;
    }
    *param_2 = *(int *)(param_1 + 0x24);
    return uVar4;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    puVar1 = (undefined4 *)(param_1 + 0x44);
    uVar4 = FUN_00542c40(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),
                         *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),param_4,
                         *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),0,puVar1,0)
    ;
    if (-1 < (int)uVar4) {
      iVar5 = FUN_00543191(*puVar1);
      *(int *)(param_1 + 0x40) = iVar5;
      if (iVar5 == 0) {
        uVar4 = 0x8007000e;
      }
      else {
        puVar6 = (undefined4 *)FUN_00543191(0x1c);
        if (puVar6 == (undefined4 *)0x0) {
          uVar4 = 0x8007000e;
        }
        else {
          puVar7 = puVar6;
          for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          iVar5 = FUN_00543191(0x14);
          if (iVar5 == 0) {
            param_3 = (undefined4 *)0x0;
          }
          else {
            param_3 = (undefined4 *)FUN_009c0ff1(puVar6,param_1,param_2,param_3);
          }
          if (param_3 == (undefined4 *)0x0) {
            uVar4 = 0x8007000e;
            FUN_005431b5(puVar6);
          }
          else {
            uVar4 = FUN_009c2d36(param_3);
            if (-1 < (int)uVar4) {
              uVar4 = FUN_00542c40(*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),
                                   *(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                                   param_4,*(undefined4 *)(param_1 + 0x20),
                                   *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x40),
                                   puVar1,puVar6);
              if (uVar4 == 0x3e5) goto LAB_009c1521;
              if (0 < (int)uVar4) {
                uVar4 = uVar4 & 0xffff | 0x80070000;
              }
              if (-1 < (int)uVar4) {
                return uVar4;
              }
            }
            (**(code **)*param_3)(1);
          }
        }
        if (-1 < (int)uVar4) {
          return uVar4;
        }
        FUN_005431b5(*(undefined4 *)(param_1 + 0x40));
        *(undefined4 *)(param_1 + 0x40) = 0;
      }
      if (-1 < (int)uVar4) {
        return uVar4;
      }
    }
    *puVar1 = 0;
  }
  else {
    if (param_2 != (int *)0x0) {
      *param_2 = *(int *)(param_1 + 0x24);
    }
    if (param_3 != (undefined4 *)0x0) {
      FUN_0087cfb6();
      FUN_0087dcf1(param_3,L"memory://%X,%X",*(undefined4 *)(param_1 + 0x40),
                   *(undefined4 *)(param_1 + 0x44));
    }
LAB_009c1521:
    uVar4 = 0;
  }
  return uVar4;
}

