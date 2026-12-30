// FUN_0095c6d0 at 0095c6d0

uint __fastcall FUN_0095c6d0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 local_1c [4];
  float local_18;
  undefined1 local_10 [4];
  float local_c;
  float local_8;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    if ((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x14) == 0)) {
      uVar2 = (uint)(*(int *)(param_1 + 0xf4) <= *(int *)(param_1 + 0xec) + *(int *)(param_1 + 0xb0)
                    );
    }
    else {
      iVar1 = (*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xec)) + -1;
      if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xb0))) {
        FUN_00957350(&local_c,&local_8);
        FUN_00956a70(iVar1,local_10,local_1c);
        if ((*(float *)(param_1 + 0x98) < local_18 != (*(float *)(param_1 + 0x98) == local_18)) &&
           (local_c + local_18 <= local_8)) {
          uVar2 = 1;
        }
      }
    }
  }
  else {
    iVar1 = (*(int *)(param_1 + 0xf4) - *(int *)(param_1 + 0xec)) + -1;
    if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xb0))) {
      uVar2 = FUN_0095316b(*(undefined4 *)(*(int *)(param_1 + 0xb4) + iVar1 * 4));
    }
  }
  return uVar2;
}

