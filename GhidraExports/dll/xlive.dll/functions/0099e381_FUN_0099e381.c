// FUN_0099e381 at 0099e381

void __thiscall FUN_0099e381(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  _RTL_CRITICAL_SECTION local_240;
  int local_228;
  undefined4 local_224;
  undefined4 local_220;
  int local_21c;
  uint local_218;
  int local_214;
  undefined1 local_210 [260];
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar3 = (**(code **)(*(int *)*param_1 + 0x1c))(local_10c,0x104);
  if (iVar3 < 0) goto LAB_0099e54d;
  FUN_0099d1cb();
  pcVar4 = local_10c;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  local_228 = (int)pcVar4 - (int)(local_10c + 1);
  FUN_00548bc0(local_10c,0x104,&DAT_00460dd0);
  FUN_0099d1e9();
  iVar3 = FUN_0099db7b(local_10c,param_2);
  if (-1 < iVar3) {
    local_218 = *(uint *)(*(int *)(*param_1 + 4) + 0xc);
    if (*(char *)((int)param_1 + 5) != '\0') {
      local_218 = local_218 >> 0x18 | (local_218 & 0xff0000) >> 8 | (local_218 & 0xff00) << 8 |
                  local_218 << 0x18;
    }
    local_21c = 0;
    iVar2 = *(int *)(*param_1 + 4) + 0x18;
    if (0 < (int)local_218) {
      do {
        local_214 = iVar2;
        if (iVar3 < 0) goto LAB_0099e528;
        iVar3 = FUN_0099df3b(local_214,&local_220,&local_224);
        if (-1 < iVar3) {
          iVar3 = FUN_0099e19e(local_214,local_220,local_224);
          FUN_0099d250(local_220);
        }
        local_21c = local_21c + 1;
        local_214 = local_214 + 0x12;
        iVar2 = local_214;
      } while (local_21c < (int)local_218);
    }
    if (-1 < iVar3) {
      (**(code **)(*(int *)*param_1 + 4))();
      FUN_005431b5(*param_1);
      *param_1 = 0;
      FUN_0099d22f();
      iVar3 = FID_conflict__StringCchCopyA_12(local_210,0x104,local_10c);
      if (-1 < iVar3) {
        local_10c[local_228] = '\0';
        iVar3 = FUN_0099d462(local_210,local_10c);
        if ((-1 < iVar3) && (iVar3 = FUN_0099de1a(local_10c), -1 < iVar3)) goto LAB_0099e535;
      }
    }
LAB_0099e528:
    DeleteFileA(local_10c);
  }
LAB_0099e535:
  LeaveCriticalSection(&local_240);
  FUN_0099d4f9();
LAB_0099e54d:
  FUN_0045228a();
  return;
}

