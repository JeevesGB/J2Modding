// FUN_00768567 at 00768567

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00768567(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *unaff_EBX;
  char *unaff_ESI;
  int local_c;
  code *local_8;
  
  iVar3 = *(int *)(unaff_ESI + 0x10);
  if (unaff_EBX == (int *)0x0) {
    return;
  }
  cVar1 = *unaff_ESI;
  if ((cVar1 != '\0') && (*unaff_EBX == 0)) {
    return;
  }
  if ((iVar3 == 0) || (local_8 = *(code **)(iVar3 + 0x10), local_8 == (code *)0x0)) {
    local_8 = (code *)0x0;
  }
  if (cVar1 == '\0') {
    if (*(int *)(unaff_ESI + 8) != 0) {
      FUN_00768723();
      return;
    }
LAB_00768717:
    FUN_007684ca();
    return;
  }
  if (cVar1 != '\x01') {
    if (cVar1 == '\x02') {
      if ((local_8 != (code *)0x0) && (iVar3 = (*local_8)(2), iVar3 == 2)) {
        return;
      }
      iVar3 = FUN_0077115a();
      if (local_8 != (code *)0x0) {
        (*local_8)(2);
      }
      if ((-1 < iVar3) && (iVar3 < *(int *)(unaff_ESI + 0xc))) {
        iVar2 = *(int *)(unaff_ESI + 8);
        uVar4 = FUN_00771307();
        FUN_00768723(uVar4,iVar2 + iVar3 * 0x14);
      }
      goto LAB_0076864e;
    }
    if (cVar1 == '\x03') {
      if (iVar3 == 0) {
        return;
      }
      if (*(code **)(iVar3 + 4) == (code *)0x0) {
        return;
      }
      (**(code **)(iVar3 + 4))(*unaff_EBX);
      return;
    }
    if (cVar1 == '\x04') {
      if (iVar3 == 0) {
        return;
      }
      if (*(code **)(iVar3 + 8) == (code *)0x0) {
        return;
      }
      (**(code **)(iVar3 + 8))();
      return;
    }
    if (cVar1 == '\x05') goto LAB_00768717;
    if (cVar1 != '\x06') {
      return;
    }
  }
  iVar3 = FUN_00771181();
  if (0 < iVar3) {
    return;
  }
  if ((local_8 != (code *)0x0) && (iVar3 = (*local_8)(2), iVar3 == 2)) {
    return;
  }
  FUN_00771219();
  local_c = 0;
  if (0 < *(int *)(unaff_ESI + 0xc)) {
    do {
      iVar3 = FUN_00771320();
      if (iVar3 != 0) {
        uVar4 = FUN_00771307();
        FUN_00768723(uVar4,iVar3);
      }
      local_c = local_c + 1;
    } while (local_c < *(int *)(unaff_ESI + 0xc));
  }
LAB_0076864e:
  if (local_8 != (code *)0x0) {
    (*local_8)(3);
  }
  if (param_1 == 0) {
    FUN_0076374b(*unaff_EBX);
    *unaff_EBX = 0;
  }
  return;
}

