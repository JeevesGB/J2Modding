// FUN_0048abf0 at 0048abf0

void FUN_0048abf0(void)

{
  bool bVar1;
  int in_EAX;
  int *piVar2;
  
  if ((((*(int *)(in_EAX + 0x1e0) != 0) && (*(int *)(DAT_007992a8 + 0x18) == 1)) &&
      (*(int *)(in_EAX + 400) == 0)) && (*(int *)(DAT_007a08e8 + 0x434) == 0)) {
    piVar2 = *(int **)(in_EAX + 0x1e4);
    bVar1 = false;
    if (piVar2 != *(int **)(in_EAX + 0x1e8)) {
      do {
        if ((*(char *)(*piVar2 + 0x25) != '\0') &&
           (*(int *)(*(int *)(*(int *)*piVar2 + 0x18) + 0x30) == 0)) {
          bVar1 = true;
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != *(int **)(in_EAX + 0x1e8));
      if (bVar1) {
        piVar2 = *(int **)(in_EAX + 0x18);
        if (*(int *)(piVar2[4] + 4) == 1) {
          FUN_004f7912(DAT_007992b4,piVar2,6);
        }
        else {
          FUN_004f6fc5(DAT_007992b4,piVar2,1,0);
        }
      }
    }
  }
  return;
}

