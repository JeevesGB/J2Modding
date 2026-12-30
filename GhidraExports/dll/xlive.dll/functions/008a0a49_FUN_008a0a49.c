// FUN_008a0a49 at 008a0a49

undefined4 FUN_008a0a49(void *param_1)

{
  LSTATUS LVar1;
  
  LVar1 = SHGetValueA((HKEY)0x80000000,"Software\\Microsoft\\XLive","DashDir",(DWORD *)&param_1,
                      param_1,(DWORD *)&stack0x00000008);
  return CONCAT31((int3)((uint)-LVar1 >> 8),'\x01' - (LVar1 != 0));
}

