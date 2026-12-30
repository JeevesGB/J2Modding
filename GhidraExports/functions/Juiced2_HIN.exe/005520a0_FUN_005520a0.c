// FUN_005520a0 at 005520a0

undefined4 FUN_005520a0(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int unaff_ESI;
  undefined4 uVar3;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  int iStack_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  if (*(int *)(unaff_ESI + 0x110) != 0) {
    iVar2 = (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x84))();
    if (iVar2 == 0) {
      if (iStack_14 == 0) {
        if (**(int **)(unaff_ESI + 0x114) == *(int *)(unaff_ESI + 0x11c)) {
          return 0;
        }
        **(int **)(unaff_ESI + 0x114) = *(int *)(unaff_ESI + 0x11c);
      }
      else {
        if (0.0 < *(float *)(unaff_ESI + 0x16c)) {
          iVar2 = *(int *)(unaff_ESI + 0x11c) -
                  *(int *)(*(int *)(unaff_ESI + 0x114) + iStack_14 * 4);
          fVar1 = (float)iVar2;
          if (iVar2 < 0) {
            fVar1 = fVar1 + 4.2949673e+09;
          }
          if (fVar1 < 0.05 / *(float *)(unaff_ESI + 0x16c)) {
            return 0;
          }
        }
        *(undefined4 *)(*(int *)(unaff_ESI + 0x114) + iStack_14 * 4) =
             *(undefined4 *)(unaff_ESI + 0x11c);
      }
      uVar3 = uStack_18;
      (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x14))
                (uStack_18,iStack_14,0xf,0xf,auStack_1c,&stack0xffffffd8);
      (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x58))(uVar3,48000);
      if (param_1 == 0) {
        (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x50))
                  (uVar3,*(undefined4 *)(unaff_ESI + 0x118));
      }
      else {
        (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x50))(uVar3,param_2);
      }
      (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x6c))(uVar3,0);
      (**(code **)(**(int **)(unaff_ESI + 0x110) + 0x28))();
      return uVar3;
    }
    FUN_004320d2();
  }
  return 0;
}

