// FUN_00461aa6 at 00461aa6

void FUN_00461aa6(int *param_1)

{
  char *pcVar1;
  int iVar2;
  uint in_EAX;
  int *piVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  void *pvVar9;
  int local_10;
  void *local_c;
  int local_8;
  
  local_8 = 0;
  iVar5 = (in_EAX & 0xffff) * 0xc;
  piVar3 = (int *)(*param_1 + iVar5);
  if ((short)piVar3[1] != 0) {
    do {
      pcVar1 = *(char **)(local_8 * 8 + *piVar3);
      iVar2 = param_1[3];
      if (iVar2 == 1) {
        cVar4 = pcVar1[5];
        if ((cVar4 < 'A') || ('D' < cVar4)) {
LAB_00461b3a:
          if ((cVar4 < '0') || ('9' < cVar4)) goto LAB_00461b88;
        }
LAB_00461b44:
        if (pcVar1 != (char *)0x0) {
          pvVar9 = *(void **)(DAT_007a08e8 + 0x14);
          local_c = pvVar9;
          FUN_0040c3a8();
          FUN_0061a840(local_c,&local_10,pcVar1,(int)pvVar9);
          FUN_0040c639();
          FUN_0040c61c(&local_10);
        }
      }
      else if (iVar2 == 2) {
        cVar4 = pcVar1[5];
        if ('D' < cVar4) {
          bVar8 = SBORROW1(cVar4,'I');
          bVar7 = (char)(cVar4 + -0x49) < '\0';
          bVar6 = cVar4 == 'I';
LAB_00461b29:
          if (bVar6 || bVar8 != bVar7) goto LAB_00461b44;
        }
      }
      else if (iVar2 == 3) {
        cVar4 = pcVar1[5];
        if ('I' < cVar4) {
          bVar8 = SBORROW1(cVar4,'N');
          bVar7 = (char)(cVar4 + -0x4e) < '\0';
          bVar6 = cVar4 == 'N';
          goto LAB_00461b29;
        }
      }
      else if (iVar2 == 4) {
        cVar4 = pcVar1[5];
        if ('N' < cVar4) {
          bVar8 = SBORROW1(cVar4,'S');
          bVar7 = (char)(cVar4 + -0x53) < '\0';
          bVar6 = cVar4 == 'S';
          goto LAB_00461b29;
        }
      }
      else {
        if (iVar2 != 5) {
          if (iVar2 == 6) {
            cVar4 = pcVar1[5];
            goto LAB_00461b3a;
          }
          goto LAB_00461b44;
        }
        cVar4 = pcVar1[5];
        if ('S' < cVar4) {
          bVar8 = SBORROW1(cVar4,'Z');
          bVar7 = (char)(cVar4 + -0x5a) < '\0';
          bVar6 = cVar4 == 'Z';
          goto LAB_00461b29;
        }
      }
LAB_00461b88:
      local_8 = local_8 + 1;
      piVar3 = (int *)(*param_1 + iVar5);
    } while (local_8 < (int)(uint)*(ushort *)(piVar3 + 1));
  }
  return;
}

