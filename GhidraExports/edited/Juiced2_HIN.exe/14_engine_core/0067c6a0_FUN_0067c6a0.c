// FUN_0067c6a0 at 0067c6a0

void FUN_0067c6a0(void)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  char *in_EAX;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int *unaff_EDI;
  uint local_100 [64];
  
  if (DAT_007a0fb4 != 0) {
    unaff_EDI[1] = 0x6c616d73;
    unaff_EDI[2] = 0x6c6f436c;
    unaff_EDI[3] = (int)"racters.txt";
    unaff_EDI[0x19] = 0x6c616d73;
    unaff_EDI[0x1a] = 0x726f4e6c;
    unaff_EDI[0x1b] = 0x6c616d;
    unaff_EDI[0x31] = 0x6c616d73;
    unaff_EDI[0x32] = 0x726f4e6c;
    unaff_EDI[0x33] = 0x6c616d;
  }
  puVar5 = (uint *)(unaff_EDI + 1);
  iVar6 = (int)puVar5 - (int)in_EAX;
  do {
    cVar1 = *in_EAX;
    in_EAX[iVar6] = cVar1;
    in_EAX = in_EAX + 1;
  } while (cVar1 != '\0');
  if (puVar5 != (uint *)0x0) {
    puVar4 = FUN_006b94b0(puVar5,"simple");
    if ((puVar4 != (uint *)0x0) || (puVar4 = FUN_006b94b0(puVar5,"glasses"), puVar4 != (uint *)0x0))
    {
      *unaff_EDI = 5;
      goto LAB_0067c7e3;
    }
    if (puVar5 != (uint *)0x0) {
      puVar4 = FUN_006b94b0(puVar5,"crowd");
      if (puVar4 != (uint *)0x0) {
        *unaff_EDI = 6;
        goto LAB_0067c7e3;
      }
      if (puVar5 != (uint *)0x0) {
        puVar4 = FUN_006b94b0(puVar5,"lash");
        if (puVar4 != (uint *)0x0) {
          *unaff_EDI = 4;
          goto LAB_0067c7e3;
        }
        if (puVar5 != (uint *)0x0) {
          puVar4 = FUN_006b94b0(puVar5,"eye");
          if (puVar4 != (uint *)0x0) {
            *unaff_EDI = 1;
            goto LAB_0067c7e3;
          }
          if (puVar5 != (uint *)0x0) {
            puVar4 = FUN_006b94b0(puVar5,"cloth");
            if (puVar4 != (uint *)0x0) {
              *unaff_EDI = 2;
              goto LAB_0067c7e3;
            }
            if ((puVar5 != (uint *)0x0) &&
               (puVar4 = FUN_006b94b0(puVar5,"hair"), puVar4 != (uint *)0x0)) {
              *unaff_EDI = 3;
              goto LAB_0067c7e3;
            }
          }
        }
      }
    }
  }
  *unaff_EDI = 0;
LAB_0067c7e3:
  puVar4 = puVar5;
  do {
    uVar2 = *puVar4;
    *(char *)(((int)local_100 - (int)puVar5) + (int)puVar4) = (char)uVar2;
    puVar4 = (uint *)((int)puVar4 + 1);
  } while ((char)uVar2 != '\0');
  puVar4 = FUN_006b94b0(local_100,".");
  if (puVar4 == (uint *)0x0) {
    puVar3 = local_100;
    do {
      puVar4 = puVar3;
      puVar3 = (uint *)((int)puVar4 + 1);
    } while ((char)*puVar4 != '\0');
  }
  else {
    *(undefined1 *)puVar4 = 0;
  }
  *puVar4 = 0x6d726f4e;
  *(undefined2 *)(puVar4 + 1) = 0x6c61;
  *(char *)((int)puVar4 + 6) = '\0';
  puVar4 = local_100;
  iVar6 = 100 - (int)puVar4;
  do {
    uVar2 = *puVar4;
    *(char *)((int)puVar4 + (int)unaff_EDI + iVar6) = (char)uVar2;
    puVar4 = (uint *)((int)puVar4 + 1);
  } while ((char)uVar2 != '\0');
  if (*unaff_EDI == 0) {
    iVar6 = (int)local_100 - (int)puVar5;
    do {
      uVar2 = *puVar5;
      *(char *)(iVar6 + (int)puVar5) = (char)uVar2;
      puVar5 = (uint *)((int)puVar5 + 1);
    } while ((char)uVar2 != '\0');
    puVar5 = FUN_006b94b0(local_100,".");
    if (puVar5 == (uint *)0x0) {
      puVar4 = local_100;
      do {
        puVar5 = puVar4;
        puVar4 = (uint *)((int)puVar5 + 1);
      } while ((char)*puVar5 != '\0');
    }
    else {
      *(undefined1 *)puVar5 = 0;
    }
    *puVar5 = 0x6d726f4e;
    puVar5[1] = 0x326c61;
    puVar5 = local_100;
    iVar6 = 0xc4 - (int)puVar5;
    do {
      uVar2 = *puVar5;
      *(char *)((int)puVar5 + (int)unaff_EDI + iVar6) = (char)uVar2;
      puVar5 = (uint *)((int)puVar5 + 1);
    } while ((char)uVar2 != '\0');
  }
  return;
}

