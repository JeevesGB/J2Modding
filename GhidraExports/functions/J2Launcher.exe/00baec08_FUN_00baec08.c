// FUN_00baec08 at 00baec08

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __fastcall FUN_00baec08(int param_1)

{
  char cVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 unaff_EBP;
  char *pcVar9;
  undefined1 auStack_49 [64];
  undefined1 *local_9;
  
  local_9 = auStack_49;
  piVar3 = (int *)&DAT_00012d51;
  uVar5 = 0;
  do {
    if (param_1 + -1 == *piVar3) {
      if (0x15 < uVar5) break;
      _DAT_00012d4c = CONCAT31(0xbaec57,DAT_00012d4c);
      uRam00012d50 = 0;
      iVar4 = FUN_00bb4178();
      if (iVar4 != 1) {
        _DAT_00012d4c = CONCAT31(0xbaec6a,DAT_00012d4c);
        uRam00012d50 = 0;
        piVar3 = (int *)FUN_00bb4178();
        if ((piVar3 != (int *)0x0) || (_DAT_0001437b != 1)) {
          if (param_1 + -1 != 0xfc) {
            _DAT_00012d4c = 0xbaeca7;
            _DAT_00012da9 = unaff_EBP;
            iVar4 = FUN_00baa2b8();
            if (iVar4 != 0) {
              _DAT_00012d70 = 0;
              _DAT_00012d4c = 0xbaecbf;
              FUN_00babfe8();
            }
            DAT_000144f1 = 0x43;
            puVar6 = &DAT_00012d4c;
            _DAT_00012d4c = 0xbaecdb;
            iVar4 = (*_DAT_0000a485)();
            puVar7 = puVar6;
            if (iVar4 == 0) {
              *(undefined4 *)(puVar6 + -5) = 0xbaecf7;
              iVar4 = FUN_00baa2b8();
              puVar7 = puVar6 + -1;
              if (iVar4 != 0) {
                *(undefined4 *)(puVar6 + 0x1f) = 0;
                *(undefined4 *)(puVar6 + -5) = 0xbaed0f;
                FUN_00babfe8();
                puVar7 = puVar6 + -1;
              }
            }
            uVar5 = 0xffffffff;
            pcVar9 = &DAT_000143aa;
            goto code_r0x00baed1f;
          }
          break;
        }
      }
      puVar8 = &DAT_00012d4d;
      _DAT_00012d4c = CONCAT31(0xbaede4,DAT_00012d4c);
      uRam00012d50 = 0;
      iVar4 = (*_DAT_0000a59c)();
      piVar3 = (int *)(iVar4 + -1);
      if (puVar8 != &DAT_00000001) {
        *(undefined4 *)(puVar8 + 0x1e) = 0;
        pcVar2 = _DAT_0000a559;
        iVar4 = -1;
        pcVar9 = *(char **)((int)puVar8 * 0x11 + 0x2de);
        goto code_r0x00baee0d;
      }
      break;
    }
    uVar5 = uVar5 + 1;
    piVar3 = (int *)((int)piVar3 + 0xf);
  } while (uVar5 < 0x16);
  goto LAB_00baee1f;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == -2) break;
code_r0x00baed1f:
    if (uVar5 == 0) break;
  }
  if (0x3c < ~uVar5) {
    *(undefined4 *)(puVar7 + -4) = 0xbaed49;
    iVar4 = FUN_00bb3e88();
    if (iVar4 != 0) {
      *(undefined4 *)(puVar7 + 0x20) = 0;
      *(undefined4 *)(puVar7 + -4) = 0xbaed61;
      FUN_00babfe8();
    }
  }
  *(undefined4 *)(puVar7 + -5) = 0xbaed75;
  iVar4 = FUN_00baa368();
  if (iVar4 != 0) {
    *(undefined4 *)(puVar7 + 0x1f) = 0;
    *(undefined4 *)(puVar7 + -5) = 0xbaed8d;
    FUN_00babfe8();
  }
  *(undefined4 *)(puVar7 + -6) = 0xbaeda5;
  iVar4 = FUN_00baa368();
  if (iVar4 != 0) {
    *(undefined4 *)(puVar7 + 0x1e) = 0;
    *(undefined4 *)(puVar7 + -6) = 0xbaedbd;
    FUN_00babfe8();
  }
  *(undefined4 *)(puVar7 + -6) = 0xbaedd2;
  iVar4 = FUN_00bb3f98();
  piVar3 = (int *)(iVar4 + -1);
  goto LAB_00baee1f;
  while( true ) {
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    if (cVar1 == -5) break;
code_r0x00baee0d:
    if (iVar4 == 0) break;
  }
  *(undefined4 *)(puVar8 + -7) = 0xbaee1f;
  piVar3 = (int *)(*pcVar2)();
LAB_00baee1f:
  return piVar3 + -1;
}

