// FUN_0087ebcd at 0087ebcd

int __thiscall FUN_0087ebcd(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  LPCSTR lpMultiByteStr;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined2 *puVar7;
  void *local_8;
  
  FUN_00942c3e(*(undefined4 *)(param_1 + 0x20),0);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  FUN_0087d02c(1);
  iVar3 = param_2;
  iVar2 = DAT_00a7900c;
  if ((int)param_2 < 0) {
    param_2 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x9a);
    uVar5 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x5b);
    uVar6 = FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0x5c);
    FUN_00501174(*(undefined4 *)(param_1 + 4),uVar6,uVar5,1,&param_2,0,FUN_0087d1f4,1);
  }
  else {
    puVar1 = *(uint **)(param_1 + 0xa8);
    FUN_00937725();
    iVar3 = FUN_0086cada(0x65,FUN_0087e0c9,FUN_0087e0a5);
    iVar3 = (-(uint)(iVar3 != 0) & 0x7fffbffb) + 0x80004005;
    local_8 = (void *)0x0;
    if (-1 < iVar3) {
      param_2 = 0;
      do {
        if (*puVar1 <= local_8) break;
        piVar4 = (int *)(puVar1[1] + param_2);
        if ((*piVar4 != 0 || piVar4[1] != 0) && ((char)piVar4[2] != '\0')) {
          iVar3 = FUN_0086cb58(puVar1[1] + param_2,puVar1[1] + param_2 + 8);
          iVar3 = (-(uint)(iVar3 != 0) & 0x7fffbffb) + 0x80004005;
        }
        local_8 = (void *)((int)local_8 + 1);
        param_2 = param_2 + 0x18;
      } while (-1 < iVar3);
    }
    param_2 = 0;
    if (-1 < iVar3) {
      local_8 = (void *)(param_1 + 0x4f18);
      puVar7 = (undefined2 *)(param_1 + 0x11e);
      for (; param_2 < *(ushort *)(param_1 + 0x24); param_2 = param_2 + 1) {
        lpMultiByteStr = (LPCSTR)FUN_0086cc26(puVar7 + -0x13,0,0);
        if ((lpMultiByteStr == (LPCSTR)0x0) || (*lpMultiByteStr == '\0')) {
          memmove(puVar7 + -0x13,puVar7 + 0x51,((*(ushort *)(param_1 + 0x24) - param_2) + -1) * 200)
          ;
          memmove(local_8,(void *)((int)local_8 + 8),(*(ushort *)(param_1 + 0x24) - param_2) * 8 - 8
                 );
          *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + -1;
        }
        else {
          MultiByteToWideChar(0,0,lpMultiByteStr,-1,puVar7 + -0xf,0x10);
          *puVar7 = 0;
        }
        local_8 = (void *)((int)local_8 + 8);
        puVar7 = puVar7 + 100;
      }
      FUN_0087e368(param_1 + 0xf8,*(undefined2 *)(param_1 + 0x24),*(byte *)(iVar2 + 0x5f) & 1);
      if (*(short *)(param_1 + 0x24) == 0) {
        FUN_0087987a(0x80070057);
      }
      else {
        iVar3 = FUN_0054294f(*(undefined1 *)(DAT_00a7900c + 0x6b8),*(short *)(param_1 + 0x24),
                             param_1 + 0x4f18);
        if (-1 < iVar3) {
          iVar3 = FUN_0087e3d0();
        }
      }
    }
    FUN_0086ca9b();
  }
  return iVar3;
}

