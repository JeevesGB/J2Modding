// FUN_00bb3f98 at 00bb3f98

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __fastcall FUN_00bb3f98(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 auStack_59 [42];
  undefined4 local_2f;
  undefined4 local_2b;
  undefined1 *local_e;
  
  pcVar3 = _DAT_000052a2;
  local_e = auStack_59;
  puVar4 = (undefined1 *)(param_1 + 1);
  local_2f = 0;
  local_2b = 0;
  puVar1 = auStack_59;
  if (&stack0x00000000 == &DAT_0000005a) {
    puVar5 = (undefined1 *)(param_1 + -3);
    *(undefined4 *)(param_1 + -3) = 0xbb3fde;
    iVar2 = (*pcVar3)();
    pcVar3 = _DAT_000052ab;
    if (iVar2 != 2) {
      puVar6 = puVar5 + -4;
      *(undefined4 *)(puVar5 + -4) = 0xbb3ffd;
      _DAT_0000f821 = (*pcVar3)();
      pcVar3 = _DAT_0000528f;
      _DAT_0000f821 = _DAT_0000f821 + -2;
      if (_DAT_0000f821 != 0) {
        puVar7 = puVar6 + -4;
        *(undefined4 *)(puVar6 + -4) = 0xbb4019;
        _DAT_0000f806 = (*pcVar3)();
        pcVar3 = _DAT_00005278;
        _DAT_0000f806 = _DAT_0000f806 + -3;
        puVar4 = puVar7 + -4;
        *(undefined4 *)(puVar7 + -4) = 0xbb4030;
        _DAT_0000f7fc = (*pcVar3)();
        _DAT_0000f7fc = _DAT_0000f7fc + -2;
        *(undefined4 *)(puVar4 + -4) = 0xbb4041;
        iVar2 = FUN_00bac278();
        if (iVar2 != 0) {
          *(undefined4 *)(puVar4 + 0x20) = 0;
          *(undefined4 *)(puVar4 + -4) = 0xbb4059;
          FUN_00babfe8();
        }
        pcVar3 = _DAT_00005238;
        puVar1 = local_e;
        if (*(int *)(puVar4 + 0x30) == 2) {
          puVar8 = (undefined4 *)(puVar4 + -4);
          puVar4 = puVar4 + -4;
          *puVar8 = 0xbb4070;
          _DAT_0000f7ce = (*pcVar3)();
          pcVar3 = _DAT_0000521c;
          _DAT_0000f7ce = _DAT_0000f7ce + -2;
          puVar1 = local_e;
          if (_DAT_0000f7ce != 0) {
            puVar9 = (undefined4 *)(puVar4 + -4);
            puVar4 = puVar4 + -4;
            *puVar9 = 0xbb408c;
            _DAT_0000f7ad = (*pcVar3)();
            _DAT_0000f7ad = _DAT_0000f7ad + -1;
            puVar1 = local_e;
          }
        }
        goto LAB_00bb4093;
      }
    }
    iVar2 = 0;
    goto LAB_00bb414d;
  }
LAB_00bb4093:
  local_e = puVar1;
  if ((_DAT_0000f7a6 == 1) || (pcVar3 = (code *)(_DAT_0000f7a6 + -2), _DAT_0000f7a2 == 0)) {
LAB_00bb4111:
    pcVar3 = (code *)(_DAT_0000f718 + -1);
    if (pcVar3 != (code *)0x0) {
      puVar12 = (undefined4 *)(puVar4 + -4);
      puVar4 = puVar4 + -4;
      *puVar12 = 0xbb411f;
      iVar2 = (*pcVar3)();
      if ((iVar2 != 2) && (_DAT_0000f70a != 1)) {
        pcVar3 = (code *)(_DAT_0000f70a + -2);
        puVar13 = (undefined4 *)(puVar4 + -4);
        puVar4 = puVar4 + -4;
        *puVar13 = 0xbb4138;
        (*pcVar3)();
      }
    }
  }
  else {
    puVar10 = (undefined4 *)(puVar4 + -4);
    puVar4 = puVar4 + -4;
    *puVar10 = 0xbb40aa;
    iVar2 = (*pcVar3)();
    if (iVar2 != 1) {
      *(undefined4 *)(puVar4 + 0x1f) = 0xc;
      pcVar3 = _DAT_0000f777;
      puVar11 = (undefined4 *)(puVar4 + -5);
      puVar4 = puVar4 + -5;
      *puVar11 = 0xbb40d1;
      iVar2 = (*pcVar3)();
      if ((iVar2 != 0) && ((puVar4[0x48] & 1) != 0)) goto LAB_00bb4111;
    }
    *(undefined4 *)(puVar4 + -4) = 0xbb40e6;
    iVar2 = FUN_00bac2c8();
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + 0x20) = 0;
      *(undefined4 *)(puVar4 + -4) = 0xbb40fe;
      FUN_00babfe8();
    }
  }
  pcVar3 = _DAT_0000f6db;
  *(undefined4 *)(puVar4 + -4) = 0xbb414d;
  iVar2 = (*pcVar3)();
LAB_00bb414d:
  return iVar2 + -5;
}

