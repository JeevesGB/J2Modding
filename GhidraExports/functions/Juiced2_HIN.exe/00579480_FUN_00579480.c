// FUN_00579480 at 00579480

undefined4 __thiscall FUN_00579480(void *this,char *param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint _Count;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  
  cVar1 = *(char *)this;
  pcVar3 = (char *)0x0;
  pcVar5 = this;
  if (cVar1 != '\0') {
    do {
      if (cVar1 == '=') break;
      bVar6 = cVar1 == '.';
      cVar1 = pcVar5[1];
      if (bVar6) {
        pcVar3 = pcVar5;
      }
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if ((pcVar3 != (char *)0x0) && (*pcVar5 == '=')) {
      _Count = (int)pcVar3 - (int)this;
      if ((_Count != 0) && (_Count < 0x400)) {
        _strncpy(param_1,this,_Count);
        param_1[_Count] = '\0';
        pcVar4 = pcVar5 + (-2 - (int)pcVar3);
        if ((pcVar4 != (char *)0x0) && (pcVar4 < (char *)0x400)) {
          _strncpy(param_2,pcVar3 + 1,(size_t)pcVar4);
          param_2[(int)pcVar4] = '\0';
          cVar1 = param_2[(int)(pcVar5 + (-3 - (int)pcVar3))];
          pcVar3 = pcVar5 + (-3 - (int)pcVar3);
          while( true ) {
            if (cVar1 != ' ') {
              pcVar5 = pcVar5 + 1;
              iVar2 = param_3 - (int)pcVar5;
              do {
                cVar1 = *pcVar5;
                pcVar5[iVar2] = cVar1;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              return 1;
            }
            pcVar4 = pcVar3 + -1;
            param_2[(int)pcVar3] = '\0';
            if (pcVar4 == (char *)0x0) break;
            cVar1 = param_2[(int)pcVar4];
            pcVar3 = pcVar4;
          }
        }
      }
      return 0;
    }
  }
  return 0;
}

