// FUN_008db64f at 008db64f

void __thiscall FUN_008db64f(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  iVar2 = *(int *)(param_1 + 0x2668 + param_2 * 4);
  uVar1 = *(ushort *)(iVar2 + 8);
  if ((uVar1 != 0) && (iVar4 = uVar1 - 1, -1 < iVar4)) {
    pcVar5 = (char *)((uVar1 + 1) * 0x30 + iVar2);
    do {
      if (*pcVar5 == '\0') {
        FUN_008dad45(iVar2,iVar4);
      }
      iVar4 = iVar4 + -1;
      pcVar5 = pcVar5 + -0x30;
    } while (-1 < iVar4);
  }
  local_10 = 0;
  if (0 < *(int *)(*(int *)(iVar2 + 0x30) + 4)) {
    local_c = 0;
    do {
      puVar6 = (undefined4 *)(*(int *)(*(int *)(iVar2 + 0x30) + 8) + local_c);
      uVar3 = *puVar6;
      iVar4 = FUN_008dacf7(iVar2,uVar3,puVar6[1],local_8);
      if (iVar4 == 0) {
        iVar4 = FUN_008dae1c(param_2,uVar3,puVar6[1],0);
        if (iVar4 == 0) {
          FUN_008db341(iVar2,*(undefined2 *)(iVar2 + 8),*puVar6,puVar6[1],puVar6[2],puVar6[3],
                       puVar6[6],0,puVar6 + 7,0);
        }
      }
      if (*(short *)(iVar2 + 8) == 0x32) break;
      local_10 = local_10 + 1;
      local_c = local_c + 0x2c;
    } while (local_10 < *(int *)(*(int *)(iVar2 + 0x30) + 4));
  }
  FUN_005431b5(*(undefined4 *)(iVar2 + 0x30));
  *(undefined4 *)(iVar2 + 0x30) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2678));
  return;
}

