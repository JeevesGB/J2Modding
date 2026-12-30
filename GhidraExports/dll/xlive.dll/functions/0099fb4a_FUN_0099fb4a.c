// FUN_0099fb4a at 0099fb4a

void __thiscall
FUN_0099fb4a(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined8 *param_5,
            undefined8 *param_6)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  DWORD DVar5;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 *local_bc;
  undefined4 local_b8;
  int *local_b4;
  undefined4 local_b0;
  int local_ac;
  undefined8 *local_a8;
  undefined8 *local_a4;
  int local_a0;
  int local_9c;
  LPCRITICAL_SECTION local_98;
  char local_91;
  int local_90 [2];
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_9c = 0;
  *param_5 = 0x4008000000000000;
  local_a4 = param_5;
  *param_6 = 0x3ff0000000000000;
  local_98 = (LPCRITICAL_SECTION)(param_1 + 0xc0);
  local_a8 = param_6;
  local_a0 = param_1;
  EnterCriticalSection(local_98);
  iVar2 = param_4;
  local_91 = '\x01';
  piVar3 = (int *)FUN_0099fade(param_4);
  if (*piVar3 != iVar2) {
    LeaveCriticalSection(local_98);
    local_c0 = 1;
    local_b8 = 1;
    local_b4 = local_90;
    local_88 = 0x3d;
    local_86 = 0x3e;
    local_84 = 0x3f;
    local_bc = (undefined1 *)&param_2;
    local_91 = '\0';
    local_c4 = 0;
    local_b0 = 0;
    local_ac = 0;
    local_90[0] = iVar2;
    local_90[1] = 4;
    local_82 = 0x40;
    local_9c = FUN_00543191(0xbc);
    if (local_9c != 0) {
      local_b0 = 0xbc;
      local_ac = local_9c;
      iVar4 = FUN_0099c74c(&local_c4);
      if (-1 < iVar4) {
        EnterCriticalSection(local_98);
        local_91 = '\x01';
        piVar3 = (int *)FUN_0099fade(iVar2);
        *piVar3 = iVar2;
        DVar5 = GetTickCount();
        piVar3[1] = DVar5;
        if (*(int *)(*(int *)(*(int *)(local_9c + 4) + 0xc) + 8) == 0) {
          piVar3[2] = 0;
          piVar3[3] = 0x40080000;
          uVar1 = 0x3ff0000000000000;
        }
        else {
          *(undefined8 *)(piVar3 + 2) =
               *(undefined8 *)(*(int *)(*(int *)(*(int *)(local_9c + 4) + 0xc) + 0x2c) + 0x40);
          uVar1 = *(undefined8 *)(*(int *)(*(int *)(*(int *)(local_9c + 4) + 0xc) + 0x2c) + 0x58);
        }
        *(undefined8 *)(piVar3 + 4) = uVar1;
      }
    }
    if (*piVar3 != iVar2) goto LAB_0099fcf5;
  }
  *local_a4 = *(undefined8 *)(piVar3 + 2);
  *local_a8 = *(undefined8 *)(piVar3 + 4);
LAB_0099fcf5:
  if (local_91 != '\0') {
    LeaveCriticalSection(local_98);
  }
  FUN_005431b5(local_9c);
  FUN_0045228a();
  return;
}

