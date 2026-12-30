// FUN_00b7aa19 at 00b7aa19

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00b7aa19(LPCSTR param_1,int param_2)

{
  HMODULE pHVar1;
  LPVOID pvVar2;
  int iVar3;
  SIZE_T dwSize;
  char *_Format;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_1614 [4096];
  char local_614 [1024];
  char local_214 [512];
  undefined4 local_14;
  ushort *local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0xb7aa26;
  puVar5 = &local_14;
  local_14 = 0;
  pHVar1 = LoadLibraryA(param_1);
  if (0 < (int)pHVar1) {
    pvVar2 = HeapReAlloc(param_1,0,(LPVOID)0x1000,(SIZE_T)local_1614);
    if (pvVar2 == (LPVOID)0x0) {
      local_c = 0x1000;
      iVar3 = FUN_00b7a8cc(param_1,&local_c,local_1614,puVar5);
      if (iVar3 == 0) {
        return 0;
      }
    }
    local_8 = 4;
    dwSize = FUN_00b7a8b1(&DAT_0040e9c0);
    pvVar2 = VirtualAlloc(local_1614,dwSize,(DWORD)&local_10,(DWORD)&local_8);
    if (pvVar2 != (LPVOID)0x0) {
      _Format = (char *)FUN_00b7a8b1(&DAT_0040e9a0);
      _sprintf(local_214,_Format,(uint)*local_10,(uint)local_10[1]);
      local_8 = 0;
      uVar4 = FUN_00b7a8b1(&DAT_0040e990);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e980);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0x100,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0x100,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e96c);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0x200,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0x200,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e95c);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0x300,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0x300,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e948);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0x400,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0x400,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e934);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0x500,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0x500,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e920);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0x600,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0x600,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e908);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0x700,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0x700,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e8f4);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0x800,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0x800,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e8e4);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0x900,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0x900,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e8d0);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0xa00,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0xa00,local_c,local_8);
      }
      uVar4 = FUN_00b7a8b1(&DAT_0040e8bc);
      _sprintf(local_614,&DAT_0040e894,local_214,uVar4);
      pvVar2 = VirtualAlloc(local_1614,(SIZE_T)local_614,(DWORD)&local_c,(DWORD)&local_8);
      if ((pvVar2 == (LPVOID)0x0) || (local_8 == 0)) {
        FUN_00b7414c(param_2 + 0xb00,&PTR_DAT_0040d654);
      }
      else {
        FUN_00b732bc(param_2 + 0xb00,local_c,local_8);
      }
      return 1;
    }
  }
  return 0;
}

