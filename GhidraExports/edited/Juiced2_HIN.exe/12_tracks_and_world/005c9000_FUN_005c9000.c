// FUN_005c9000 at 005c9000

undefined4 * FUN_005c9000(undefined4 *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int in_EAX;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  char *_Str;
  int local_30;
  char *local_2c [2];
  int local_24;
  int *local_20 [7];
  
  local_20[0] = (int *)0x0;
  FUN_005c4da0(param_2,in_EAX);
  *param_1 = CJETWorld_Base::vftable;
  *(undefined ***)(*(int *)(param_1[1] + 4) + 4 + (int)param_1) = CJETWorld_Base::vftable;
  param_1[0x266] = 0;
  param_1[0x267] = 0;
  param_1[0x269] = 0;
  param_1[0x26a] = 0;
  param_1[0x26b] = 0;
  param_1[0x265] = 0;
  if (in_EAX != 0) {
    _Str = (char *)(*(int *)(in_EAX + 0x58) + 0x1d8);
    if (_Str != (char *)0x0) {
      pcVar3 = _Str;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      if (pcVar3 != (char *)(*(int *)(in_EAX + 0x58) + 0x1d9)) {
        local_2c[0] = _strrchr(_Str,0x5c);
        if (local_2c[0] == (char *)0x0) {
          local_2c[0] = _Str;
        }
        local_30 = *(int *)(in_EAX + 0x80);
        if (local_30 == 0) {
          puVar4 = (undefined4 *)FUN_00638690(&DAT_0079a4c0);
          piVar6 = (int *)*puVar4;
          if (piVar6 != (int *)0x0) {
            InterlockedIncrement((LONG *)(*(int *)(piVar6[1] + 4) + 8 + (int)piVar6));
          }
          local_20[0] = piVar6;
          FUN_0059f710();
          FUN_00639400(piVar6,&local_24,"textures",0,0,3);
          FUN_0044acb6();
          FUN_0040c332(&local_24);
          FUN_0040c332((int *)local_20);
        }
        else {
          InterlockedIncrement((LONG *)(*(int *)(*(int *)(local_30 + 4) + 4) + 8 + local_30));
        }
        FUN_0061aec0(*(int *)(*param_2 + 0x10),(int *)local_20,local_2c[0],&local_30);
        FUN_0040c639();
        if (local_20[0] != (int *)0x0) {
          piVar6 = (int *)(*(int *)(local_20[0][2] + 4) + 8 + (int)local_20[0]);
          uVar5 = InterlockedDecrement(piVar6 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar6 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        if (local_30 != 0) {
          piVar6 = (int *)(*(int *)(*(int *)(local_30 + 4) + 4) + 4 + local_30);
          uVar5 = InterlockedDecrement(piVar6 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar6 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
    }
  }
  piVar6 = local_20[0];
  if (*(int *)(*param_2 + 8) != 0) {
    piVar6 = *(int **)(*param_2 + 8);
    InterlockedIncrement((LONG *)(*(int *)(piVar6[1] + 4) + 8 + (int)piVar6));
  }
  (**(code **)(*piVar6 + 4))(0x29,"skyBoxMtl",param_1 + 0x268);
  piVar6 = (int *)(*(int *)(piVar6[1] + 4) + 4 + (int)piVar6);
  uVar5 = InterlockedDecrement(piVar6 + 1);
  if ((uVar5 & 0x3fff) == 0) {
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*piVar6 + 0xc))();
    }
    FUN_0056f130();
  }
  piVar6 = FUN_0060f4b0(*(int **)(param_1[2] + 0x14),(int *)local_2c,(int *)&DAT_00000005);
  iVar7 = *piVar6;
  if (iVar7 != param_1[0x269]) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(iVar7 + 4));
    }
    iVar7 = param_1[0x269];
    param_1[0x269] = *piVar6;
    if (iVar7 != 0) {
      FUN_005a0220();
    }
  }
  FUN_00572350((int *)local_2c);
  piVar6 = FUN_0060f4b0(*(int **)(param_1[2] + 0x14),(int *)local_2c,(int *)0xa2);
  iVar7 = *piVar6;
  if (iVar7 != param_1[0x26a]) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(iVar7 + 4));
    }
    iVar7 = param_1[0x26a];
    param_1[0x26a] = *piVar6;
    if (iVar7 != 0) {
      FUN_005a0220();
    }
  }
  FUN_00572350((int *)local_2c);
  param_1[0x26c] = 0x200;
  piVar6 = (int *)FUN_0060d8c0(0x600,(int *)0x14);
  iVar7 = *piVar6;
  if (iVar7 != param_1[0x26b]) {
    if (iVar7 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar7 + 4) + 4) + 8 + iVar7));
    }
    iVar2 = param_1[0x26b];
    param_1[0x26b] = iVar7;
    if (iVar2 != 0) {
      FUN_0056cd30();
    }
  }
  FUN_0059f710();
  FUN_0056e550();
  FUN_0056e7d0();
  iVar7 = FUN_0056e950(0x20);
  if (iVar7 != 0) {
    FUN_005c8dd0(param_1 + 0x26b);
  }
  FUN_0056e870();
  return param_1;
}

