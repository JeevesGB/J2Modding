// FUN_00619910 at 00619910

void FUN_00619910(void)

{
  char cVar1;
  char *pcVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = 1;
  do {
    iVar4 = in_EAX[2];
    if (iVar4 == 0) {
      FUN_00619650("no buffer loaded getting CurrrentChar");
      iVar4 = in_EAX[2];
      if (iVar4 == 0) {
        return;
      }
    }
    pcVar2 = (char *)in_EAX[1];
    if ((char *)(in_EAX[4] + iVar4) <= pcVar2) {
      return;
    }
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      return;
    }
    switch(cVar1) {
    case '\t':
    case '\r':
    case ' ':
      iVar4 = iVar6;
      do {
        iVar5 = FUN_00619800((int)in_EAX);
        if (iVar5 != 0) break;
        (**(code **)(*in_EAX + 8))(*(undefined1 *)in_EAX[1]);
        in_EAX[1] = in_EAX[1] + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      break;
    case '\n':
      iVar4 = iVar6;
      do {
        iVar5 = FUN_00619800((int)in_EAX);
        if (iVar5 != 0) break;
        (**(code **)(*in_EAX + 8))(*(undefined1 *)in_EAX[1]);
        in_EAX[1] = in_EAX[1] + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      in_EAX[5] = in_EAX[5] + 1;
      in_EAX[3] = in_EAX[1];
      break;
    default:
      return;
    case '#':
    case ';':
      iVar4 = (**(code **)(*in_EAX + 4))(cVar1);
      if (iVar4 != 0) {
LAB_00619b20:
        iVar4 = in_EAX[2];
        if (iVar4 == 0) {
          FUN_00619650("no buffer loaded getting CurrrentChar");
          iVar4 = in_EAX[2];
          if (iVar4 != 0) goto LAB_00619b3b;
          FUN_00619650("no buffer loaded getting CurrrentChar");
        }
        else {
LAB_00619b3b:
          if (((char *)in_EAX[1] < (char *)(in_EAX[4] + iVar4)) && (*(char *)in_EAX[1] == '\n'))
          break;
        }
        if (((in_EAX[2] == 0) || ((char *)(in_EAX[4] + in_EAX[2]) <= (char *)in_EAX[1])) ||
           (iVar4 = iVar6, *(char *)in_EAX[1] == '\0')) break;
        do {
          iVar5 = FUN_00619800((int)in_EAX);
          if (iVar5 != 0) break;
          (**(code **)(*in_EAX + 8))(*(undefined1 *)in_EAX[1]);
          in_EAX[1] = in_EAX[1] + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        goto LAB_00619b20;
      }
      iVar5 = FUN_00619880();
      iVar4 = iVar6;
      if (iVar5 == 0) {
        return;
      }
      do {
        iVar5 = FUN_00619800((int)in_EAX);
        if (iVar5 != 0) break;
        (**(code **)(*in_EAX + 8))(*(undefined1 *)in_EAX[1]);
        in_EAX[1] = in_EAX[1] + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      break;
    case '/':
      iVar4 = iVar6;
      if (pcVar2[1] != '*') {
        if (pcVar2[1] != '/') {
          return;
        }
LAB_00619a40:
        iVar4 = in_EAX[2];
        if (iVar4 == 0) {
          FUN_00619650("no buffer loaded getting CurrrentChar");
          iVar4 = in_EAX[2];
          if (iVar4 != 0) goto LAB_00619a5b;
          FUN_00619650("no buffer loaded getting CurrrentChar");
        }
        else {
LAB_00619a5b:
          if (((char *)in_EAX[1] < (char *)(in_EAX[4] + iVar4)) && (*(char *)in_EAX[1] == '\n'))
          break;
        }
        if (((in_EAX[2] == 0) || ((char *)(in_EAX[4] + in_EAX[2]) <= (char *)in_EAX[1])) ||
           (iVar4 = iVar6, *(char *)in_EAX[1] == '\0')) break;
        do {
          iVar5 = FUN_00619800((int)in_EAX);
          if (iVar5 != 0) break;
          (**(code **)(*in_EAX + 8))(*(undefined1 *)in_EAX[1]);
          in_EAX[1] = in_EAX[1] + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        goto LAB_00619a40;
      }
      do {
        iVar3 = FUN_00619800((int)in_EAX);
        iVar5 = iVar6;
        if (iVar3 != 0) break;
        (**(code **)(*in_EAX + 8))(*(undefined1 *)in_EAX[1]);
        in_EAX[1] = in_EAX[1] + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      do {
        iVar4 = FUN_00619800((int)in_EAX);
        if (iVar4 != 0) break;
        (**(code **)(*in_EAX + 8))(*(undefined1 *)in_EAX[1]);
        in_EAX[1] = in_EAX[1] + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      FUN_00619ce0();
    }
  } while( true );
}

