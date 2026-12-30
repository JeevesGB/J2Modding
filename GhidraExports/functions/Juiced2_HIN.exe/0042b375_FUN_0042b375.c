// FUN_0042b375 at 0042b375

char * __cdecl FUN_0042b375(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  char *in_EAX;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *local_8;
  
  pcVar5 = *(char **)(in_EAX + 8);
  pcVar6 = in_EAX;
  if (pcVar5 == (char *)0x0) {
    local_8 = *(char **)(in_EAX + 0xc);
  }
  else {
    pcVar3 = *(char **)(in_EAX + 0xc);
    local_8 = pcVar5;
    if (*(char **)(in_EAX + 0xc) != (char *)0x0) {
      do {
        pcVar6 = pcVar3;
        pcVar3 = *(char **)(pcVar6 + 8);
      } while (*(char **)(pcVar6 + 8) != (char *)0x0);
      local_8 = *(char **)(pcVar6 + 0xc);
      if (pcVar6 != in_EAX) {
        *(char **)(pcVar5 + 4) = pcVar6;
        *(undefined4 *)(pcVar6 + 8) = *(undefined4 *)(in_EAX + 8);
        pcVar5 = pcVar6;
        if (pcVar6 != *(char **)(in_EAX + 0xc)) {
          pcVar5 = *(char **)(pcVar6 + 4);
          if (local_8 != (char *)0x0) {
            *(char **)(local_8 + 4) = pcVar5;
          }
          *(char **)(*(int *)(pcVar6 + 4) + 8) = local_8;
          *(undefined4 *)(pcVar6 + 0xc) = *(undefined4 *)(in_EAX + 0xc);
          *(char **)(*(int *)(in_EAX + 0xc) + 4) = pcVar6;
        }
        if ((char *)*param_1 == in_EAX) {
          *param_1 = pcVar6;
        }
        else {
          iVar2 = *(int *)(in_EAX + 4);
          if (*(char **)(iVar2 + 8) == in_EAX) {
            *(char **)(iVar2 + 8) = pcVar6;
          }
          else {
            *(char **)(iVar2 + 0xc) = pcVar6;
          }
        }
        *(undefined4 *)(pcVar6 + 4) = *(undefined4 *)(in_EAX + 4);
        cVar1 = *pcVar6;
        *pcVar6 = *in_EAX;
        *in_EAX = cVar1;
        pcVar6 = in_EAX;
        goto LAB_0042b487;
      }
    }
  }
  pcVar5 = *(char **)(pcVar6 + 4);
  if (local_8 != (char *)0x0) {
    *(char **)(local_8 + 4) = pcVar5;
  }
  if ((char *)*param_1 == in_EAX) {
    *param_1 = local_8;
  }
  else {
    iVar2 = *(int *)(in_EAX + 4);
    if (*(char **)(iVar2 + 8) == in_EAX) {
      *(char **)(iVar2 + 8) = local_8;
    }
    else {
      *(char **)(iVar2 + 0xc) = local_8;
    }
  }
  if ((char *)*param_2 == in_EAX) {
    if (*(int *)(in_EAX + 0xc) == 0) {
      *param_2 = *(undefined4 *)(in_EAX + 4);
    }
    else {
      pcVar3 = local_8;
      for (pcVar4 = *(char **)(local_8 + 8); pcVar4 != (char *)0x0; pcVar4 = *(char **)(pcVar4 + 8))
      {
        pcVar3 = pcVar4;
      }
      *param_2 = pcVar3;
    }
  }
  if ((char *)*param_3 == in_EAX) {
    if (*(int *)(in_EAX + 8) == 0) {
      pcVar3 = *(char **)(in_EAX + 4);
    }
    else {
      pcVar3 = local_8;
      for (pcVar4 = *(char **)(local_8 + 0xc); pcVar4 != (char *)0x0;
          pcVar4 = *(char **)(pcVar4 + 0xc)) {
        pcVar3 = pcVar4;
      }
    }
    *param_3 = pcVar3;
  }
LAB_0042b487:
  if (*pcVar6 != '\0') {
    if (local_8 != (char *)*param_1) {
      do {
        pcVar3 = pcVar5;
        if ((local_8 != (char *)0x0) && (*local_8 != '\x01')) break;
        pcVar5 = *(char **)(pcVar3 + 8);
        if (local_8 == pcVar5) {
          pcVar5 = *(char **)(pcVar3 + 0xc);
          if (*pcVar5 == '\0') {
            *pcVar5 = '\x01';
            *pcVar3 = '\0';
            FUN_0040d004((int)pcVar3);
            pcVar5 = *(char **)(pcVar3 + 0xc);
          }
          if (((*(char **)(pcVar5 + 8) != (char *)0x0) && (**(char **)(pcVar5 + 8) != '\x01')) ||
             ((*(char **)(pcVar5 + 0xc) != (char *)0x0 && (**(char **)(pcVar5 + 0xc) != '\x01')))) {
            if ((*(char **)(pcVar5 + 0xc) == (char *)0x0) || (**(char **)(pcVar5 + 0xc) == '\x01'))
            {
              if (*(undefined1 **)(pcVar5 + 8) != (undefined1 *)0x0) {
                **(undefined1 **)(pcVar5 + 8) = 1;
              }
              *pcVar5 = '\0';
              FUN_0040d03c((int)pcVar5);
              pcVar5 = *(char **)(pcVar3 + 0xc);
            }
            *pcVar5 = *pcVar3;
            *pcVar3 = '\x01';
            if (*(undefined1 **)(pcVar5 + 0xc) != (undefined1 *)0x0) {
              **(undefined1 **)(pcVar5 + 0xc) = 1;
            }
            FUN_0040d004((int)pcVar3);
            break;
          }
        }
        else {
          if (*pcVar5 == '\0') {
            *pcVar5 = '\x01';
            *pcVar3 = '\0';
            FUN_0040d03c((int)pcVar3);
            pcVar5 = *(char **)(pcVar3 + 8);
          }
          if (((*(char **)(pcVar5 + 0xc) != (char *)0x0) && (**(char **)(pcVar5 + 0xc) != '\x01'))
             || ((*(char **)(pcVar5 + 8) != (char *)0x0 && (**(char **)(pcVar5 + 8) != '\x01')))) {
            if ((*(char **)(pcVar5 + 8) == (char *)0x0) || (**(char **)(pcVar5 + 8) == '\x01')) {
              if (*(undefined1 **)(pcVar5 + 0xc) != (undefined1 *)0x0) {
                **(undefined1 **)(pcVar5 + 0xc) = 1;
              }
              *pcVar5 = '\0';
              FUN_0040d004((int)pcVar5);
              pcVar5 = *(char **)(pcVar3 + 8);
            }
            *pcVar5 = *pcVar3;
            *pcVar3 = '\x01';
            if (*(undefined1 **)(pcVar5 + 8) != (undefined1 *)0x0) {
              **(undefined1 **)(pcVar5 + 8) = 1;
            }
            FUN_0040d03c((int)pcVar3);
            break;
          }
        }
        *pcVar5 = '\0';
        local_8 = pcVar3;
        pcVar5 = *(char **)(pcVar3 + 4);
      } while (pcVar3 != (char *)*param_1);
    }
    if (local_8 != (char *)0x0) {
      *local_8 = '\x01';
    }
  }
  return pcVar6;
}

