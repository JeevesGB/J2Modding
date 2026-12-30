// FUN_00591ab0 at 00591ab0

int __fastcall FUN_00591ab0(int param_1)

{
  int in_EAX;
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(in_EAX + 0x120) != 0) {
    piVar2 = (int *)(*(int *)(in_EAX + 0x118) + 4);
    do {
      if ((*piVar2 == *(int *)(param_1 + 4)) && (piVar2[1] == *(int *)(param_1 + 8))) {
        return uVar1 * 0x58 + *(int *)(in_EAX + 0x118);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 0x16;
    } while (uVar1 < *(uint *)(in_EAX + 0x120));
  }
  return 0;
}

