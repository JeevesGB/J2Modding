// FUN_004af168 at 004af168

void __fastcall FUN_004af168(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 local_c [2];
  
  uVar3 = 0;
  local_c[0] = param_1;
  if (unaff_ESI[1] - *unaff_ESI >> 2 != 0) {
    do {
      piVar1 = (int *)(*unaff_ESI + uVar3 * 4);
      if (*piVar1 != 0) {
        if (*piVar1 != 0) {
          FUN_004a9b0c();
        }
        *(undefined4 *)(*unaff_ESI + uVar3 * 4) = 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(unaff_ESI[1] - *unaff_ESI >> 2));
  }
  unaff_ESI[1] = *unaff_ESI;
  uVar3 = 0;
  if (unaff_EDI[1] - *unaff_EDI >> 2 != 0) {
    do {
      piVar1 = FUN_00571db0();
      iVar2 = FUN_0056e300(0x58,0x10,0,0,piVar1);
      if (iVar2 == 0) {
        local_c[0] = 0;
      }
      else {
        local_c[0] = FUN_0049d9f1();
      }
      FUN_0042a6cb(local_c);
      FUN_0049da3e(*(undefined4 **)(*unaff_ESI + uVar3 * 4));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(unaff_EDI[1] - *unaff_EDI >> 2));
  }
  return;
}

