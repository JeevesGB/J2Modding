// _swprintf at 008897b4

/* Library Function - Single Match
    _swprintf
   
   Library: Visual Studio 2003 Release */

int __cdecl _swprintf(wchar_t *_Dest,wchar_t *_Format,...)

{
  int iVar1;
  FILE local_24;
  
  local_24._base = (char *)_Dest;
  local_24._ptr = (char *)_Dest;
  local_24._flag = 0x42;
  local_24._cnt = 0x7fffffff;
  iVar1 = FUN_007c9f59(&local_24,_Format,&stack0x0000000c);
  local_24._cnt = local_24._cnt + -1;
  if (local_24._cnt < 0) {
    __flsbuf(0,&local_24);
  }
  else {
    *local_24._ptr = 0;
    local_24._ptr = (char *)((int)local_24._ptr + 1);
  }
  local_24._cnt = local_24._cnt + -1;
  if (local_24._cnt < 0) {
    __flsbuf(0,&local_24);
  }
  else {
    *local_24._ptr = 0;
  }
  return iVar1;
}

