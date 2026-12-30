// FUN_009929a2 at 009929a2

undefined4 __fastcall FUN_009929a2(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 local_8;
  
  iVar2 = *(int *)(param_1 + 0x7c);
  if (((iVar2 == 0) || (iVar2 == 1)) || (iVar2 != 2)) {
    local_8 = 0x80155206;
  }
  else {
    *(undefined4 *)(param_1 + 0x7c) = 3;
    local_8 = FUN_009928b4();
    if ((*(byte *)(param_1 + 0x58) & 0x10) != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
      puVar1 = (uint *)(param_1 + 0x84);
      puVar7 = (undefined4 *)(-(uint)((uint *)*puVar1 != puVar1) & *puVar1);
      while (puVar6 = puVar7, puVar6 != (undefined4 *)0x0) {
        puVar3 = (uint *)*puVar6;
        puVar7 = (undefined4 *)(-(uint)(puVar3 != puVar1) & (uint)puVar3);
        if (*(char *)((int)puVar6 + 0x1d) != '\0') {
          puVar4 = (undefined4 *)puVar6[1];
          *puVar4 = puVar3;
          puVar3[1] = (uint)puVar4;
          FUN_00991289(puVar6);
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x8c));
    }
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    FUN_00991baa(1);
    *(undefined4 *)(param_1 + 0x7c) = 0;
    FUN_00991afe();
    uVar5 = *(uint *)(param_1 + 0x58);
    if ((((uVar5 & 1) != 0) && ((uVar5 & 8) != 0)) && ((uVar5 & 0x410) != 0)) {
      *(undefined1 *)(param_1 + 0x80) = 1;
    }
  }
  return local_8;
}

