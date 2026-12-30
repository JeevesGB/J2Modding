// FUN_009bbbd0 at 009bbbd0

uint __thiscall FUN_009bbbd0(int param_1,char *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  char *pcVar4;
  size_t sVar5;
  uint uVar6;
  
  cVar3 = *param_2;
  while ((cVar3 != '\0' && (*(int *)(param_1 + *(int *)(param_1 + 0x40) * 4) != 4))) {
    pcVar4 = param_2;
    do {
      cVar3 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar3 != '\0');
    sVar5 = (int)pcVar4 - (int)(param_2 + 1);
    piVar1 = (int *)(param_1 + 0x48);
    uVar6 = *(uint *)(param_1 + 0x48);
    if (sVar5 < *(uint *)(param_1 + 0x48)) {
      uVar6 = sVar5;
    }
    piVar2 = (int *)(param_1 + 0x44);
    if (*(void **)(param_1 + 0x44) != (void *)0x0) {
      memcpy(*(void **)(param_1 + 0x44),param_2,uVar6);
      *piVar2 = *piVar2 + uVar6;
      *piVar1 = *piVar1 - uVar6;
      sVar5 = uVar6;
    }
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + sVar5;
    param_2 = param_2 + sVar5;
    if (*param_2 == '\0') break;
    uVar6 = 0;
    if ((*(code **)(param_1 + 0x50) == (code *)0x0) ||
       (uVar6 = (**(code **)(param_1 + 0x50))(*(undefined4 *)(param_1 + 0x4c),piVar2,piVar1),
       (char)uVar6 == '\0')) {
      piVar1 = (int *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + *(int *)(param_1 + 0x40) * 4) = 4;
      if (*piVar1 != 0) {
        if (*(int *)(param_1 + 0x48) == 0) {
          uVar6 = 0;
          if ((*(code **)(param_1 + 0x50) == (code *)0x0) ||
             (uVar6 = (**(code **)(param_1 + 0x50))
                                (*(undefined4 *)(param_1 + 0x4c),piVar1,param_1 + 0x48),
             (char)uVar6 == '\0')) goto LAB_009bbc8f;
        }
        *(undefined1 *)*piVar1 = 0;
      }
LAB_009bbc8f:
      return uVar6 & 0xffffff00;
    }
    cVar3 = *param_2;
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    if ((*(int *)(param_1 + 0x48) != 0) ||
       ((*(code **)(param_1 + 0x50) != (code *)0x0 &&
        (cVar3 = (**(code **)(param_1 + 0x50))
                           (*(undefined4 *)(param_1 + 0x4c),(undefined4 *)(param_1 + 0x44),
                            param_1 + 0x48), cVar3 != '\0')))) {
      **(undefined1 **)(param_1 + 0x44) = 0;
      return (uint)(*(int *)(param_1 + *(int *)(param_1 + 0x40) * 4) != 4);
    }
    *(undefined4 *)(param_1 + *(int *)(param_1 + 0x40) * 4) = 4;
  }
  return (uint)(*(int *)(param_1 + *(int *)(param_1 + 0x40) * 4) != 4);
}

