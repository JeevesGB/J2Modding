// FUN_0049718a at 0049718a

void FUN_0049718a(int param_1,int param_2)

{
  uint uVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  float10 fVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_10;
  
  piVar3 = (int *)FUN_00418bde(param_2,0,0);
  if (*piVar3 != 0) {
    FUN_0056f0c0();
  }
  puVar4 = (undefined4 *)FUN_00404687(param_2,0);
  piVar3 = (int *)*puVar4;
  if (piVar3 != (int *)0x0) {
    FUN_0056f0c0();
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  uVar5 = 0;
  if (uVar1 != 0) {
    fVar2 = (float)(int)uVar1;
    if ((int)uVar1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    do {
      fVar9 = (float)(int)uVar5;
      if ((int)uVar5 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      fVar6 = FUN_005c1080(piVar3,fVar9 / fVar2);
      FUN_00419016(&local_28,(float)fVar6,0);
      FUN_0045834f(&param_2,(float)fVar6,0);
      fVar9 = local_10;
      fVar7 = -0.0 - local_18;
      uVar8 = 0;
      FUN_00418660();
      FUN_004918a1();
      FUN_00418a26(uVar8);
      fVar7 = ((local_30 - local_20) * fVar7 + (local_34 - local_24) * 0.0 +
              (local_38 - local_28) * fVar9) * DAT_0078baec;
      fVar9 = -127.0;
      if ((-127.0 <= fVar7) && (fVar9 = 127.0, fVar7 <= 127.0)) {
        fVar9 = fVar7;
      }
      *(char *)(uVar5 + *(int *)(param_1 + 0x10)) = (char)(int)fVar9;
      *(undefined1 *)(uVar5 + *(int *)(param_1 + 0x1c)) = 0x80;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  FUN_00499328();
  FUN_00499328();
  if (param_2 != 0) {
    FUN_0056f0d0();
  }
  return;
}

