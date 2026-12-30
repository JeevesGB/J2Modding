// FUN_0098af26 at 0098af26

void __thiscall FUN_0098af26(int *param_1,undefined4 param_2,undefined4 param_3,ushort *param_4)

{
  undefined4 *puVar1;
  undefined4 local_420;
  undefined4 local_41c;
  undefined4 local_418;
  undefined4 local_414;
  undefined4 local_410;
  LPCRITICAL_SECTION local_40c;
  int *local_408;
  int local_404;
  int local_400;
  int local_3fc;
  undefined4 local_3f8;
  undefined2 local_3f4;
  undefined1 local_3f2 [1002];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_40c = (LPCRITICAL_SECTION)(param_1 + 0x188a);
  local_408 = param_1;
  EnterCriticalSection(local_40c);
  local_3fc = 0;
  if (*param_4 != 0) {
    local_400 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(param_4 + 1) + local_400);
      local_404 = FUN_0098a9d0(puVar1[3]);
      if (local_404 == 0) break;
      local_420 = param_2;
      local_41c = param_3;
      if (*(int *)(local_404 + 4) == 0) {
        local_420 = 0;
        local_41c = 0;
      }
      if (10 < *(ushort *)(puVar1 + 4)) {
        if (*(ushort *)(puVar1 + 4) < 0x65) {
          param_1 = param_1 + 0x89e;
        }
        else {
          param_1 = param_1 + 0x11f2;
        }
      }
      local_418 = puVar1[1];
      local_414 = puVar1[2];
      local_410 = puVar1[3];
      local_3f8 = *puVar1;
      local_3f4 = *(undefined2 *)(puVar1 + 4);
      memset(local_3f2,0,1000);
      memcpy_s(local_3f2,(uint)*(ushort *)(puVar1 + 4),*(void **)((int)puVar1 + 0x12),
               (uint)*(ushort *)(puVar1 + 4));
      (**(code **)(*param_1 + 4))(&local_420,&local_3f8,*(undefined4 *)(local_404 + 8));
      local_3fc = local_3fc + 1;
      local_400 = local_400 + 0x16;
      param_1 = local_408;
    } while (local_3fc < (int)(uint)*param_4);
  }
  LeaveCriticalSection(local_40c);
  FUN_0045228a();
  return;
}

