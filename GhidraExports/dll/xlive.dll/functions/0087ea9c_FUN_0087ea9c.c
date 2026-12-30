// FUN_0087ea9c at 0087ea9c

int __thiscall FUN_0087ea9c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = param_2;
  if (-1 < (int)param_2) {
    uVar1 = *(uint *)(param_1 + 0x60);
    piVar3 = *(int **)(param_1 + 0x68);
    FUN_00937725();
    iVar2 = FUN_0086cada(0x65,FUN_0087e0c9,FUN_0087e0a5);
    iVar2 = (-(uint)(iVar2 != 0) & 0x7fffbffb) + 0x80004005;
    param_2 = 0;
    if (-1 < iVar2) {
      do {
        if (uVar1 <= param_2) break;
        if (*piVar3 != 0 || piVar3[1] != 0) {
          iVar2 = FUN_0086cb58(piVar3,piVar3);
          iVar2 = (-(uint)(iVar2 != 0) & 0x7fffbffb) + 0x80004005;
        }
        param_2 = param_2 + 1;
        piVar3 = piVar3 + 0x29;
      } while (-1 < iVar2);
      if (-1 < iVar2) {
        param_2 = 0;
        if (*(short *)(param_1 + 0x24) != 0) {
          puVar4 = (undefined4 *)(param_1 + 0x1a0);
          do {
            iVar2 = FUN_0086cc26(puVar4 + -0x2a,0,0);
            if (iVar2 == 0) {
              *puVar4 = 0;
              puVar4[1] = 0;
              puVar4[2] = 0;
              puVar4[3] = 0;
              puVar4[4] = 0;
              puVar4[5] = 0;
            }
            else {
              *puVar4 = *(undefined4 *)(iVar2 + 8);
              puVar4[1] = *(undefined4 *)(iVar2 + 0x14);
              puVar4[2] = *(undefined4 *)(iVar2 + 0x18);
              puVar4[3] = *(undefined4 *)(iVar2 + 0x1c);
              puVar4[4] = *(undefined4 *)(iVar2 + 0xc);
              puVar4[5] = *(undefined4 *)(iVar2 + 0x10);
            }
            param_2 = param_2 + 1;
            puVar4 = puVar4 + 0x32;
          } while (param_2 < *(ushort *)(param_1 + 0x24));
        }
        iVar2 = FUN_0087e811();
      }
    }
    FUN_0086ca9b();
  }
  return iVar2;
}

