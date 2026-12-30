// FUN_00493489 at 00493489

undefined4 __fastcall FUN_00493489(undefined4 param_1,int *param_2)

{
  int in_EAX;
  int *piVar1;
  uint uVar2;
  uint *unaff_EDI;
  
  uVar2 = 0;
  if (*(uint *)(in_EAX + 0x10) != 0) {
    piVar1 = *(int **)(in_EAX + 0xc);
    do {
      if (*piVar1 == *param_2) {
        if (unaff_EDI != (uint *)0x0) {
          *unaff_EDI = uVar2;
        }
        return 1;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 1;
    } while (uVar2 < *(uint *)(in_EAX + 0x10));
  }
  return 0;
}

