// FUN_009acb88 at 009acb88

void __thiscall FUN_009acb88(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_20;
  uint local_1c;
  char *local_18;
  int local_14;
  char *local_10;
  void *local_c;
  undefined4 local_8;
  
  *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + param_3;
  iVar4 = *(int *)(param_1 + 0x5a8);
  do {
    iVar4 = FUN_009ae8d0(*(int *)(param_1 + 0x5c4),iVar4 - *(int *)(param_1 + 0x5c4),2,&local_14,
                         &local_c,&param_3,0);
    if (iVar4 != 0) {
LAB_009acef3:
      FUN_009abc2a(*(undefined4 *)(param_1 + 0x5c8),1,iVar4);
      return;
    }
    if (local_14 == 0) {
      if ((param_3 != 0) && (local_c != *(void **)(param_1 + 0x5c4))) {
        memmove(*(void **)(param_1 + 0x5c4),local_c,param_3);
      }
      iVar4 = *(int *)(param_1 + 0x5c4) + param_3;
LAB_009ace8d:
      *(int *)(param_1 + 0x5a8) = iVar4;
      if (*(int *)(param_1 + 8) < 4) {
        iVar4 = (param_1 - *(int *)(param_1 + 0x5a8)) + 0x5a8;
        if (iVar4 == 0) {
LAB_009aceb8:
          iVar4 = 0x1f;
        }
        else {
          *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x5a8);
          *(int *)(param_1 + 0xa0) = iVar4;
          FUN_009af109(0xffffffff,180000);
          iVar4 = FUN_009adb31(*(undefined4 *)(param_1 + 0x5a8),iVar4,param_1 + 0x70);
          if (iVar4 == 0) {
            return;
          }
          FUN_009af182();
        }
      }
      else {
        iVar4 = 0x4c7;
      }
      goto LAB_009acef3;
    }
    puVar1 = (uint *)(param_1 + 0x908);
    local_8 = 8;
    iVar4 = FUN_009ade94(9,0x20000000,puVar1,&local_8);
    if (iVar4 != 0) {
      *puVar1 = 0xffffffff;
      *(undefined4 *)(param_1 + 0x90c) = 0xffffffff;
      local_8 = 0;
      iVar4 = FUN_009ade94(0x23,0x8000000,&local_18,&local_8);
      if ((iVar4 == 0) && (iVar4 = _stricmp(local_18,"chunked"), iVar4 == 0)) {
        *(undefined4 *)(param_1 + 0x910) = 0;
        *(undefined4 *)(param_1 + 0x914) = 0;
        *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) & 0xffffbfff | 0xc00;
      }
    }
    if ((*(byte *)(param_1 + 0x5d4) & 8) == 0) {
      local_8 = 0;
      iVar4 = FUN_009ade94(7,0x8000000,&local_10,&local_8);
      if (iVar4 == 0) {
        iVar4 = _stricmp(local_10,"close");
        if (iVar4 == 0) {
          *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) | 0x100;
        }
        else {
          _stricmp(local_10,"keepalive");
        }
      }
    }
    local_1c = *(uint *)(param_1 + 0x5d8);
    if (local_1c != 100) {
      if ((299 < local_1c) && (((local_1c < 0x130 || (local_1c == 0x131)) || (local_1c == 0x133))))
      {
        iVar4 = *(int *)(param_1 + 0x5cc);
        if (iVar4 != 0) {
          local_8 = 0;
          *(int *)(param_1 + 0x5cc) = iVar4 + -1;
          iVar4 = FUN_009ade94(0x16,0x8000000,&local_20,&local_8);
          if ((iVar4 == 0) && (iVar4 = FUN_009ac241(local_20,local_8), iVar4 == 0)) {
            return;
          }
          goto LAB_009acef3;
        }
      }
LAB_009acdc9:
      if (param_3 == 0) goto LAB_009ace41;
      uVar2 = *(uint *)(param_1 + 0x908);
      uVar3 = *(uint *)(param_1 + 0x90c);
      if ((uVar2 & uVar3) == 0xffffffff) {
        if (((*(uint *)(param_1 + 0x5d4) & 0x400) != 0) &&
           (iVar4 = FUN_009ac495(&local_c,&param_3,1), iVar4 == 0)) goto LAB_009aceb8;
      }
      else {
        if ((uVar3 == 0) && (uVar2 < param_3)) {
          param_3 = uVar2;
        }
        *(uint *)(param_1 + 0x908) = uVar2 - param_3;
        *(uint *)(param_1 + 0x90c) = uVar3 - (uVar2 < param_3);
      }
      *(void **)(param_1 + 0x900) = local_c;
      *(uint *)(param_1 + 0x904) = param_3;
LAB_009ace41:
      *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) | 4;
      FUN_009aba78(*(undefined4 *)(param_1 + 0x5c8),0x20000,0,0);
      return;
    }
    if ((*puVar1 != 0 || *(uint *)(param_1 + 0x90c) != 0) &&
       ((*puVar1 & *(uint *)(param_1 + 0x90c)) != 0xffffffff)) goto LAB_009aceb8;
    iVar4 = *(int *)(param_1 + 0x5d0);
    if (iVar4 == 0) goto LAB_009acdc9;
    *(int *)(param_1 + 0x5d0) = iVar4 + -1;
    FUN_009aba78(*(undefined4 *)(param_1 + 0x5c8),0x8000,&local_1c,4);
    *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) & 0xfffff3ff;
    FUN_009add87();
    *puVar1 = 0;
    *(undefined4 *)(param_1 + 0x90c) = 0;
    if (param_3 == 0) {
      iVar4 = *(int *)(param_1 + 0x5c4);
      goto LAB_009ace8d;
    }
    memmove(*(void **)(param_1 + 0x5c4),local_c,param_3);
    iVar4 = *(int *)(param_1 + 0x5c4) + param_3;
    *(int *)(param_1 + 0x5a8) = iVar4;
  } while( true );
}

