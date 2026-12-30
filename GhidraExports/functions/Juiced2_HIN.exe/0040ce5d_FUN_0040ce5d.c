// FUN_0040ce5d at 0040ce5d

char * FUN_0040ce5d(void)

{
  char *pcVar1;
  char *in_EAX;
  char *pcVar2;
  
  if ((*in_EAX == '\0') && (*(char **)(*(int *)(in_EAX + 4) + 4) == in_EAX)) {
    return *(char **)(in_EAX + 0xc);
  }
  pcVar1 = *(char **)(in_EAX + 8);
  if (*(char **)(in_EAX + 8) == (char *)0x0) {
    for (pcVar2 = *(char **)(in_EAX + 4); in_EAX == *(char **)(pcVar2 + 8);
        pcVar2 = *(char **)(pcVar2 + 4)) {
      in_EAX = pcVar2;
    }
  }
  else {
    do {
      pcVar2 = pcVar1;
      pcVar1 = *(char **)(pcVar2 + 0xc);
    } while (*(char **)(pcVar2 + 0xc) != (char *)0x0);
  }
  return pcVar2;
}

