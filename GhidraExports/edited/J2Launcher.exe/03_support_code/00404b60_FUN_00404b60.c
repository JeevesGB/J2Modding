// FUN_00404b60 at 00404b60

void FUN_00404b60(void)

{
  int *piVar1;
  undefined4 *puVar2;
  HANDLE hFile;
  undefined4 *puVar3;
  DWORD DVar4;
  byte *pbVar5;
  int unaff_EBP;
  int iVar6;
  int iVar7;
  int iVar8;
  
  thunk_FUN_00cfe320(&DAT_0043e9d0,0x54);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  GetStartupInfoA((LPSTARTUPINFOA)(unaff_EBP + -100));
  *(undefined4 *)(unaff_EBP + -4) = 0xfffffffe;
  puVar3 = __calloc_crt(0x20,0x28);
  if (puVar3 == (undefined4 *)0x0) {
LAB_00404d97:
    FUN_00405415();
    return;
  }
  DAT_00443370 = 0x20;
  DAT_00443380 = puVar3;
  for (; puVar3 < DAT_00443380 + 0x140; puVar3 = puVar3 + 10) {
    *(undefined1 *)(puVar3 + 1) = 0;
    *puVar3 = 0xffffffff;
    *(undefined1 *)((int)puVar3 + 5) = 10;
    puVar3[2] = 0;
    *(undefined1 *)(puVar3 + 9) = 0;
    *(undefined1 *)((int)puVar3 + 0x25) = 10;
    *(undefined1 *)((int)puVar3 + 0x26) = 10;
  }
  if ((*(short *)(unaff_EBP + -0x32) != 0) &&
     (piVar1 = *(int **)(unaff_EBP + -0x30), piVar1 != (int *)0x0)) {
    iVar7 = *piVar1;
    pbVar5 = (byte *)(piVar1 + 1);
    *(byte **)(unaff_EBP + -0x1c) = pbVar5 + iVar7;
    if (0x7ff < iVar7) {
      iVar7 = 0x800;
    }
    iVar6 = 1;
    while ((iVar8 = iVar7, DAT_00443370 < iVar7 &&
           (puVar3 = __calloc_crt(0x20,0x28), iVar8 = DAT_00443370, puVar3 != (undefined4 *)0x0))) {
      (&DAT_00443380)[iVar6] = puVar3;
      DAT_00443370 = DAT_00443370 + 0x20;
      puVar2 = puVar3;
      for (; puVar3 < puVar2 + 0x140; puVar3 = puVar3 + 10) {
        *(undefined1 *)(puVar3 + 1) = 0;
        *puVar3 = 0xffffffff;
        *(undefined1 *)((int)puVar3 + 5) = 10;
        puVar3[2] = 0;
        *(byte *)(puVar3 + 9) = *(byte *)(puVar3 + 9) & 0x80;
        *(undefined1 *)((int)puVar3 + 0x25) = 10;
        *(undefined1 *)((int)puVar3 + 0x26) = 10;
        puVar2 = (&DAT_00443380)[iVar6];
      }
      iVar6 = iVar6 + 1;
    }
    *(undefined4 *)(unaff_EBP + -0x20) = 0;
    if (0 < iVar8) {
      do {
        hFile = (HANDLE)**(undefined4 **)(unaff_EBP + -0x1c);
        if ((((hFile != (HANDLE)0xffffffff) && (hFile != (HANDLE)0xfffffffe)) &&
            ((*pbVar5 & 1) != 0)) &&
           (((*pbVar5 & 8) != 0 || (DVar4 = GetFileType(hFile), DVar4 != 0)))) {
          puVar3 = (undefined4 *)
                   ((*(uint *)(unaff_EBP + -0x20) & 0x1f) * 0x28 +
                   (int)(&DAT_00443380)[(int)*(uint *)(unaff_EBP + -0x20) >> 5]);
          *puVar3 = **(undefined4 **)(unaff_EBP + -0x1c);
          *(byte *)(puVar3 + 1) = *pbVar5;
          iVar7 = ___crtInitCritSecAndSpinCount(puVar3 + 3,4000);
          if (iVar7 == 0) goto LAB_00404d97;
          puVar3[2] = puVar3[2] + 1;
        }
        *(int *)(unaff_EBP + -0x20) = *(int *)(unaff_EBP + -0x20) + 1;
        pbVar5 = pbVar5 + 1;
        *(int *)(unaff_EBP + -0x1c) = *(int *)(unaff_EBP + -0x1c) + 4;
      } while (*(int *)(unaff_EBP + -0x20) < iVar8);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00404ce5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR_LAB_00cf4fe8)();
  return;
}

