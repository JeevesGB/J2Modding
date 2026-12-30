// FUN_00583de0 at 00583de0

void FUN_00583de0(int param_1)

{
  int in_EAX;
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00581f20(in_EAX,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  if ((piVar1 != *(int **)(in_EAX + 0x5ec)) &&
     (((short)piVar1[2] == -1 || ((short)piVar1[2] != *(short *)(in_EAX + 0x38))))) {
    iVar2 = FUN_0057f880((int)piVar1);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x20) == -1) {
        if ((uint)piVar1[6] < *(uint *)(param_1 + 0x1c)) {
          piVar1[6] = *(uint *)(param_1 + 0x1c);
          piVar1[0xb] = 0;
          return;
        }
      }
      else {
        iVar2 = FUN_0057f950(*(uint *)(param_1 + 0x1c),(void *)(param_1 + 0x24));
        if (((iVar2 != 0) && ((code *)piVar1[0x13] != (code *)0x0)) && (piVar1[0xb] != 0)) {
          (*(code *)piVar1[0x13])(piVar1[1],piVar1[0x14]);
        }
      }
    }
  }
  return;
}

