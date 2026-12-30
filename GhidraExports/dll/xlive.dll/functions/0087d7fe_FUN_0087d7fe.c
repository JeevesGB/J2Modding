// FUN_0087d7fe at 0087d7fe

undefined4 __thiscall FUN_0087d7fe(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  LPCSTR lpMultiByteStr;
  uint uVar6;
  void *_Dst;
  undefined2 *puVar7;
  
  uVar6 = 0;
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x28),0);
  *(undefined1 *)(param_1 + 0x38) = 0;
  FUN_0087d02c(1);
  iVar2 = DAT_00a7900c;
  if ((int)param_2 < 0) {
    param_2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
    uVar3 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x5b);
    uVar4 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x5c);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar4,uVar3,1,&param_2,0,FUN_0087d1f4,1);
  }
  else {
    puVar1 = *(uint **)(param_1 + 0xd8);
    FUN_00937725();
    FUN_0086cada(0x65,FUN_0087e0c9,FUN_0087e0a5);
    if (*puVar1 != 0) {
      param_2 = 0;
      do {
        piVar5 = (int *)(puVar1[1] + param_2);
        if ((*piVar5 != 0 || piVar5[1] != 0) && ((char)piVar5[2] != '\0')) {
          FUN_0086cb58(piVar5,piVar5 + 2);
        }
        param_2 = param_2 + 0x18;
        uVar6 = uVar6 + 1;
      } while (uVar6 < *puVar1);
    }
    param_2 = 0;
    if (*(short *)(param_1 + 0x52e0) != 0) {
      _Dst = (void *)(param_1 + 0x4fc0);
      puVar7 = (undefined2 *)(param_1 + 0x1c6);
      do {
        lpMultiByteStr = (LPCSTR)FUN_0086cc26(puVar7 + -0x13,0,0);
        if ((lpMultiByteStr == (LPCSTR)0x0) || (*lpMultiByteStr == '\0')) {
          memmove(puVar7 + -0x13,puVar7 + 0x51,
                  ((*(ushort *)(param_1 + 0x52e0) - param_2) + -1) * 200);
          memmove(_Dst,(void *)((int)_Dst + 8),(*(ushort *)(param_1 + 0x52e0) - param_2) * 8 - 8);
          *(short *)(param_1 + 0x52e0) = *(short *)(param_1 + 0x52e0) + -1;
        }
        else {
          MultiByteToWideChar(0,0,lpMultiByteStr,-1,puVar7 + -0xf,0x10);
          *puVar7 = 0;
        }
        param_2 = param_2 + 1;
        _Dst = (void *)((int)_Dst + 8);
        puVar7 = puVar7 + 100;
      } while (param_2 < *(ushort *)(param_1 + 0x52e0));
    }
    FUN_0087d04a(param_1 + 0x1a0,*(undefined2 *)(param_1 + 0x52e0),*(byte *)(iVar2 + 0x5f) & 1,
                 param_1 + 0x15d);
    if (*(short *)(param_1 + 0x52e0) == 0) {
      FUN_0087987a(0x80070057);
    }
    else {
      FUN_0054294f(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(short *)(param_1 + 0x52e0),
                   param_1 + 0x4fc0);
      FUN_0087d33c();
    }
    FUN_0086ca9b();
  }
  return 0;
}

