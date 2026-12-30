// FUN_00697fb0 at 00697fb0

void FUN_00697fb0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_ESI;
  bool bVar6;
  
  *(undefined4 *)(unaff_ESI + 0x80) = 0;
  *(undefined4 *)(unaff_ESI + 0x84) = 0;
  *(undefined4 *)(unaff_ESI + 0xa8) = 0;
  *(undefined4 *)(unaff_ESI + 0xa4) = 0;
  *(undefined4 *)(unaff_ESI + 0xac) = 0;
  *(undefined4 *)(unaff_ESI + 0xb8) = 0;
  *(undefined4 *)(unaff_ESI + 0xb4) = 0;
  *(undefined4 *)(unaff_ESI + 0xbc) = 0;
  *(undefined4 *)(unaff_ESI + 0x9c) = 0;
  *(undefined4 *)(unaff_ESI + 0xa0) = 0;
  *(undefined4 *)(unaff_ESI + 0x98) = 0;
  *(undefined4 *)(unaff_ESI + 200) = 0;
  if (param_1 != *(int *)(unaff_ESI + 0x84)) {
    if (param_1 != 0) {
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(param_1 + 4) + 4) + 8 + param_1));
    }
    iVar2 = *(int *)(unaff_ESI + 0x84);
    *(int *)(unaff_ESI + 0x84) = param_1;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  bVar6 = DAT_007a0b9c != 0;
  *(undefined4 *)(unaff_ESI + 0x94) = param_2;
  *(undefined4 *)(unaff_ESI + 0xc4) = 0;
  if (bVar6) {
    EnterCriticalSection(DAT_007abfa0);
  }
  puVar4 = FUN_0057c460();
  if (bVar6) {
    LeaveCriticalSection(DAT_007abfa0);
  }
  uVar5 = FUN_0056e300(0x400,0x10,0,0,puVar4);
  *(undefined4 *)(unaff_ESI + 0x88) = uVar5;
  *(undefined4 *)(unaff_ESI + 0x90) = 0x400;
  *(undefined4 *)(unaff_ESI + 0x8c) = 0;
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + 4) + 4 + param_1);
    uVar3 = InterlockedDecrement(piVar1 + 1);
    if ((uVar3 & 0x3fff) == 0) {
      if (0x4000 < (uVar3 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

