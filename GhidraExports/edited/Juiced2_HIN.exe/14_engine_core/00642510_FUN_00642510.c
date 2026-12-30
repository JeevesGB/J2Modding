// FUN_00642510 at 00642510

int FUN_00642510(void)

{
  char cVar1;
  char *in_EAX;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  int local_104;
  char local_100 [256];
  
  _strncpy(local_100,in_EAX,0x100);
  __strupr(local_100);
  pcVar4 = local_100;
  uVar3 = 0;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  uVar5 = (int)pcVar4 - (int)(local_100 + 1);
  if (uVar5 != 0) {
    local_104 = 0;
    if (uVar5 != 1) {
      do {
        if (uVar3 < uVar5) {
          uVar2 = uVar3;
          do {
            local_104 = local_104 +
                        ((int)local_100[uVar2] + uVar2) * (local_100[uVar2] + 0x13) *
                        (local_100[uVar3] + 7) * ((int)local_100[uVar3] + uVar3);
            uVar2 = uVar2 + 1;
          } while (uVar2 < uVar5);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5 - 1);
    }
    return local_104;
  }
  return 0;
}

