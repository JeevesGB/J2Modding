// FUN_00991c95 at 00991c95

undefined4 __thiscall FUN_00991c95(int param_1,int param_2)

{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_8;
  
  local_8 = 0;
  if ((*(byte *)(param_1 + 0x58) & 4) == 0) {
    return 0x80155204;
  }
  if (*(int *)(param_1 + 0x7c) != 2) {
    return 0x80155206;
  }
  if ((*(int *)(param_2 + 8) == 0) && (*(int *)(param_2 + 0xc) == 0)) {
    uVar3 = FUN_00990781(param_2);
    return uVar3;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  puVar1 = (uint *)(param_1 + 0x84);
  puVar4 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
  if (puVar4 != (undefined4 *)0x0) {
    do {
      cVar2 = FUN_0098f947(0xfe,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
      if (cVar2 != '\0') break;
      puVar4 = (undefined4 *)((uint)*puVar4 & -(uint)((uint *)*puVar4 != puVar1));
    } while (puVar4 != (undefined4 *)0x0);
    if (puVar4 != (undefined4 *)0x0) {
      if (puVar4[2] == 0 && puVar4[3] == 0) {
        local_8 = 0x80155209;
        goto LAB_00991d73;
      }
      if (*(char *)((int)puVar4 + 0x1d) == '\0') {
        if (puVar4[8] != 0) {
          local_8 = FUN_0099cdd2(param_2,*(uint *)(param_1 + 0x58) & 0x10);
        }
        goto LAB_00991d73;
      }
    }
  }
  local_8 = 0x80159003;
LAB_00991d73:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
  return local_8;
}

