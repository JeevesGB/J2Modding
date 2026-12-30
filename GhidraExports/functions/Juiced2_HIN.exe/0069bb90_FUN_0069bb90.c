// FUN_0069bb90 at 0069bb90

undefined4 FUN_0069bb90(void)

{
  uint uVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  
  if (in_EAX == 0) {
    return 0xfffffffe;
  }
  *(undefined4 *)(in_EAX + 0x18) = 0;
  if (*(int *)(in_EAX + 0x20) == 0) {
    *(code **)(in_EAX + 0x20) = FUN_0069b580;
    *(undefined4 *)(in_EAX + 0x28) = 0;
  }
  if (*(int *)(in_EAX + 0x24) == 0) {
    *(undefined1 **)(in_EAX + 0x24) = &LAB_0069b5d0;
  }
  piVar2 = (int *)(**(code **)(in_EAX + 0x20))(0x16b8);
  if (piVar2 != (int *)0x0) {
    *(int **)(in_EAX + 0x1c) = piVar2;
    *piVar2 = in_EAX;
    piVar2[6] = 0;
    piVar2[10] = 0xf;
    piVar2[9] = 0x8000;
    piVar2[0xb] = 0x7fff;
    piVar2[0x12] = 0xf;
    piVar2[0x11] = 0x8000;
    piVar2[0x13] = 0x7fff;
    piVar2[0x14] = 5;
    iVar3 = (**(code **)(in_EAX + 0x20))(2);
    piVar2[0xc] = iVar3;
    iVar3 = (**(code **)(in_EAX + 0x20))(2);
    piVar2[0xe] = iVar3;
    iVar3 = (**(code **)(in_EAX + 0x20))(2);
    piVar2[0xf] = iVar3;
    piVar2[0x5a5] = 0x4000;
    iVar3 = (**(code **)(in_EAX + 0x20))(4);
    uVar1 = piVar2[0x5a5];
    piVar2[2] = iVar3;
    piVar2[3] = uVar1 * 4;
    if ((((piVar2[0xc] != 0) && (piVar2[0xe] != 0)) && (piVar2[0xf] != 0)) && (iVar3 != 0)) {
      piVar2[0x5a4] = iVar3 + uVar1 * 3;
      piVar2[0x20] = 0;
      piVar2[0x5a7] = iVar3 + (uVar1 & 0xfffffffe);
      piVar2[0x1f] = 6;
      *(undefined1 *)((int)piVar2 + 0x1d) = 8;
      if (((in_EAX != 0) && (iVar3 = *(int *)(in_EAX + 0x1c), iVar3 != 0)) &&
         ((*(int *)(in_EAX + 0x20) != 0 && (*(int *)(in_EAX + 0x24) != 0)))) {
        *(undefined4 *)(in_EAX + 0x14) = 0;
        *(undefined4 *)(in_EAX + 8) = 0;
        *(undefined4 *)(in_EAX + 0x18) = 0;
        *(undefined4 *)(in_EAX + 0x2c) = 2;
        *(undefined4 *)(iVar3 + 0x14) = 0;
        *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 8);
        if (*(int *)(iVar3 + 0x18) < 0) {
          *(undefined4 *)(iVar3 + 0x18) = 0;
        }
        *(uint *)(iVar3 + 4) = (-(uint)(*(int *)(iVar3 + 0x18) != 0) & 0x47) + 0x2a;
        *(undefined4 *)(in_EAX + 0x30) = 1;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        FUN_0069d920(0,iVar3);
        FUN_0069c010();
        return 0;
      }
      return 0xfffffffe;
    }
    *(undefined **)(in_EAX + 0x18) = PTR_s_insufficient_memory_0076842c;
    FUN_0069bf70();
  }
  return 0xfffffffc;
}

