// FUN_0087da11 at 0087da11

undefined4 __thiscall FUN_0087da11(int param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (-1 < (int)param_2) {
    iVar1 = *(int *)(param_1 + 0x110);
    piVar3 = *(int **)(param_1 + 0x118);
    FUN_00937725();
    FUN_0086cada(0x65,FUN_0087e0c9,FUN_0087e0a5);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      if (*piVar3 != 0 || piVar3[1] != 0) {
        FUN_0086cb58(piVar3,piVar3);
      }
      piVar3 = piVar3 + 0x29;
    }
    param_2 = 0;
    if (*(short *)(param_1 + 0x52e0) != 0) {
      puVar2 = (undefined4 *)(param_1 + 0x248);
      do {
        iVar1 = FUN_0086cc26(puVar2 + -0x2a,0,0);
        if (iVar1 == 0) {
          *puVar2 = 0;
          puVar2[1] = 0;
          puVar2[2] = 0;
          puVar2[3] = 0;
          puVar2[4] = 0;
          puVar2[5] = 0;
        }
        else {
          *puVar2 = *(undefined4 *)(iVar1 + 8);
          puVar2[1] = *(undefined4 *)(iVar1 + 0x14);
          puVar2[2] = *(undefined4 *)(iVar1 + 0x18);
          puVar2[3] = *(undefined4 *)(iVar1 + 0x1c);
          puVar2[4] = *(undefined4 *)(iVar1 + 0xc);
          puVar2[5] = *(undefined4 *)(iVar1 + 0x10);
        }
        param_2 = param_2 + 1;
        puVar2 = puVar2 + 0x32;
      } while (param_2 < *(ushort *)(param_1 + 0x52e0));
    }
    FUN_0086ca9b();
  }
  return 0;
}

