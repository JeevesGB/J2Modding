// FUN_0061a120 at 0061a120

int FUN_0061a120(void)

{
  char cVar1;
  undefined1 uVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined1 *puVar6;
  undefined1 local_10 [4];
  char acStack_c [12];
  
  puVar6 = local_10;
  FUN_00619910();
  iVar3 = FUN_00619f50();
  if (iVar3 == 0) {
    FUN_00619650("Number Expected");
  }
  do {
    FUN_00619910();
    iVar3 = in_EAX[2];
    if (iVar3 == 0) {
      FUN_00619650("no buffer loaded getting CurrrentChar");
      iVar3 = in_EAX[2];
      if (iVar3 == 0) {
LAB_0061a20f:
        *puVar6 = 0;
        lVar5 = _atol(acStack_c);
        FUN_00619910();
        iVar3 = _strncmp((char *)in_EAX[1],"seconds",7);
        if (iVar3 != 0) {
          return lVar5;
        }
        FUN_00619820();
        return lVar5 * 0x3c;
      }
    }
    if (((char *)(in_EAX[4] + iVar3) <= (char *)in_EAX[1]) ||
       (((cVar1 = *(char *)in_EAX[1], cVar1 < '0' || ('9' < cVar1)) && (cVar1 != '-'))))
    goto LAB_0061a20f;
    if (&stack0x00000003 <= puVar6) {
      FUN_00619650("number exceeds maximum length");
    }
    iVar3 = in_EAX[2];
    if (iVar3 == 0) {
      FUN_00619650("no buffer loaded getting CurrrentChar");
      iVar3 = in_EAX[2];
      if (iVar3 != 0) goto LAB_0061a1c4;
LAB_0061a1d0:
      uVar2 = 0;
    }
    else {
LAB_0061a1c4:
      if ((undefined1 *)(in_EAX[4] + iVar3) <= (undefined1 *)in_EAX[1]) goto LAB_0061a1d0;
      uVar2 = *(undefined1 *)in_EAX[1];
    }
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
    iVar3 = 1;
    do {
      iVar4 = FUN_00619800((int)in_EAX);
      if (iVar4 != 0) break;
      (**(code **)(*in_EAX + 8))(*(undefined1 *)in_EAX[1]);
      in_EAX[1] = in_EAX[1] + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar3 = FUN_00619880();
    if (iVar3 != 0) goto LAB_0061a20f;
  } while( true );
}

