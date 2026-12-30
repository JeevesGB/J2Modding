// FUN_0056b250 at 0056b250

void FUN_0056b250(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int unaff_ESI;
  int local_4;
  
  uVar5 = 0;
  if (*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(unaff_ESI + 0xec) + uVar5 * 4);
      if ((iVar2 != 0) && (*(int *)(iVar2 + 0x14) == 5)) {
        puVar3 = (undefined4 *)FUN_0057c8d0();
        FUN_00558c20(*puVar3,1);
        if (local_4 != 0) {
          piVar1 = (int *)(*(int *)(*(int *)(local_4 + 4) + 4) + 4 + local_4);
          uVar4 = InterlockedDecrement(piVar1 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar1 + 0xc))();
            }
            FUN_0056f130();
          }
          local_4 = 0;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(unaff_ESI + 0xf0) - *(int *)(unaff_ESI + 0xec) >> 2));
  }
  return;
}

