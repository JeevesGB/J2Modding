// FUN_009abd39 at 009abd39

undefined4 __thiscall
FUN_009abd39(int param_1,char *param_2,char *param_3,char *param_4,char *param_5)

{
  void *_Dst;
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint _Size;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  
  _Dst = (void *)(param_1 + 0xa8);
  *(void **)(param_1 + 0x5a8) = _Dst;
  pcVar5 = param_2;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  uVar6 = (int)pcVar5 - (int)(param_2 + 1);
  if (uVar6 < uVar6 + 1) {
    if (uVar6 + 1 < 0x500) {
      *(void **)(param_1 + 0x5b0) = _Dst;
      memcpy(_Dst,param_2,uVar6);
      *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + uVar6;
      **(undefined1 **)(param_1 + 0x5a8) = 0x20;
      *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 1;
      pcVar5 = param_3;
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar7 = (int)pcVar5 - (int)(param_3 + 1);
      if (uVar7 + 1 <= uVar7) goto LAB_009abeff;
      if (uVar7 + 1 < 0x4ff - uVar6) {
        *(void **)(param_1 + 0x5b4) = *(void **)(param_1 + 0x5a8);
        *(uint *)(param_1 + 0x5b8) = uVar7;
        memcpy(*(void **)(param_1 + 0x5a8),param_3,uVar7);
        *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + uVar7;
        **(undefined1 **)(param_1 + 0x5a8) = 0x20;
        *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 1;
        uVar6 = (0x4ff - uVar6) + (-1 - uVar7);
        if (param_4 == (char *)0x0) {
          param_4 = "HTTP/1.1";
        }
        else {
          iVar2 = _stricmp(param_4,"HTTP/1.0");
          if (iVar2 == 0) {
            *(uint *)(param_1 + 0x5d4) = *(uint *)(param_1 + 0x5d4) | 0x18;
          }
        }
        pcVar5 = param_4;
        do {
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        uVar7 = (int)pcVar5 - (int)(param_4 + 1);
        if (uVar7 + 0xe <= uVar7) goto LAB_009abeff;
        if (uVar7 + 0xe < uVar6) {
          memcpy(*(void **)(param_1 + 0x5a8),param_4,uVar7);
          *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + uVar7;
          builtin_strncpy(*(char **)(param_1 + 0x5a8),"\r\nUser-Agent: ",0xe);
          *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 0xe;
          uVar6 = uVar6 + (-0xe - uVar7);
          iVar2 = *(int *)(*(int *)(param_1 + 0x18) + 0x10);
          pcVar5 = (char *)(iVar2 + 0x24);
          pcVar3 = pcVar5;
          do {
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          uVar7 = (int)pcVar3 - (iVar2 + 0x25);
          if (uVar7 + 2 <= uVar7) goto LAB_009abeff;
          if (uVar7 + 2 < uVar6) {
            memcpy(*(void **)(param_1 + 0x5a8),pcVar5,uVar7);
            *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + uVar7;
            **(undefined2 **)(param_1 + 0x5a8) = 0xa0d;
            *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 2;
            if (param_5 == (char *)0x0) {
              return 0;
            }
            pcVar5 = param_5;
            do {
              cVar1 = *pcVar5;
              pcVar5 = pcVar5 + 1;
            } while (cVar1 != '\0');
            _Size = (int)pcVar5 - (int)(param_5 + 1);
            if (_Size + 0xb <= _Size) goto LAB_009abeff;
            if (_Size + 0xb < uVar6 + (-2 - uVar7)) {
              builtin_strncpy(*(char **)(param_1 + 0x5a8),"Referer: ",9);
              *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 9;
              memcpy(*(void **)(param_1 + 0x5a8),param_5,_Size);
              *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + _Size;
              **(undefined2 **)(param_1 + 0x5a8) = 0xa0d;
              *(int *)(param_1 + 0x5a8) = *(int *)(param_1 + 0x5a8) + 2;
              return 0;
            }
          }
        }
      }
    }
    uVar4 = 8;
  }
  else {
LAB_009abeff:
    uVar4 = 0x216;
  }
  *(undefined4 *)(param_1 + 0x5a8) = 0;
  return uVar4;
}

