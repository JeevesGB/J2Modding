// FUN_00401509 at 00401509

LPSECURITY_ATTRIBUTES
FUN_00401509(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  LPSECURITY_ATTRIBUTES in_EAX;
  LPSECURITY_ATTRIBUTES p_Var1;
  LPVOID pvVar2;
  LPSECURITY_ATTRIBUTES p_Var3;
  LPSECURITY_ATTRIBUTES unaff_EBX;
  LPVOID unaff_EDI;
  bool in_ZF;
  int unaff_retaddr;
  
  if (in_ZF) {
    in_EAX = (LPSECURITY_ATTRIBUTES)0x0;
  }
  else {
    in_EAX->nLength = (DWORD)unaff_EBX;
    in_EAX->lpSecurityDescriptor = unaff_EBX;
    in_EAX->bInheritHandle = (BOOL)unaff_EBX;
    in_EAX[1].nLength = (DWORD)unaff_EBX;
    in_EAX[1].lpSecurityDescriptor = unaff_EBX;
    in_EAX[2].nLength = (DWORD)unaff_EBX;
    in_EAX[2].lpSecurityDescriptor = unaff_EBX;
    in_EAX[3].nLength = (DWORD)unaff_EDI;
    in_EAX[3].lpSecurityDescriptor = unaff_EDI;
  }
  if (in_EAX == unaff_EBX) {
    *param_6 = in_EAX;
    return (LPSECURITY_ATTRIBUTES)0x8007000e;
  }
  param_4 = in_EAX;
  SetLastError((DWORD)unaff_EBX);
  p_Var1 = CreateEventA(unaff_EBX,(BOOL)unaff_EDI,(BOOL)unaff_EBX,(LPCSTR)unaff_EBX);
  in_EAX->bInheritHandle = (BOOL)p_Var1;
  if (p_Var1 == unaff_EBX) {
    p_Var1 = (LPSECURITY_ATTRIBUTES)GetLastError();
    if (p_Var1 == unaff_EBX) {
      p_Var1 = (LPSECURITY_ATTRIBUTES)0x80070507;
    }
    else if ((int)unaff_EBX < (int)p_Var1) {
      p_Var1 = (LPSECURITY_ATTRIBUTES)((uint)p_Var1 & 0xffff | 0x80070000);
    }
  }
  else {
    p_Var1 = (LPSECURITY_ATTRIBUTES)thunk_FUN_00cfe090();
    if (((int)p_Var1 < (int)unaff_EBX) ||
       (p_Var1 = (LPSECURITY_ATTRIBUTES)thunk_FUN_00cfdac0(in_EAX->nLength,8,&stack0x00000000),
       (int)p_Var1 < (int)unaff_EBX)) goto LAB_0040167f;
    pvVar2 = (LPVOID)(unaff_retaddr + 4);
    in_EAX[1].lpSecurityDescriptor = pvVar2;
    if ((LPVOID)0x400 < pvVar2) {
      p_Var1 = (LPSECURITY_ATTRIBUTES)0x80070008;
      in_EAX[1].lpSecurityDescriptor = unaff_EBX;
      goto LAB_0040167f;
    }
    p_Var1 = operator_new((uint)pvVar2);
    in_EAX[1].nLength = (DWORD)p_Var1;
    if (p_Var1 == unaff_EBX) {
      in_EAX[1].lpSecurityDescriptor = unaff_EBX;
      p_Var1 = (LPSECURITY_ATTRIBUTES)0x8007000e;
      goto LAB_0040167f;
    }
    p_Var1 = (LPSECURITY_ATTRIBUTES)thunk_FUN_00cfdac0(in_EAX->nLength,8,&stack0x00000000);
    if ((int)p_Var1 < (int)unaff_EBX) goto LAB_0040167f;
    pvVar2 = (LPVOID)(unaff_retaddr + 4);
    in_EAX[2].lpSecurityDescriptor = pvVar2;
    if ((LPVOID)0x400 < pvVar2) {
      p_Var1 = (LPSECURITY_ATTRIBUTES)0x80070008;
      in_EAX[2].lpSecurityDescriptor = unaff_EBX;
      goto LAB_0040167f;
    }
    p_Var3 = operator_new((uint)pvVar2);
    in_EAX[2].nLength = (DWORD)p_Var3;
    if (p_Var3 == unaff_EBX) {
      in_EAX[2].lpSecurityDescriptor = unaff_EBX;
      p_Var1 = (LPSECURITY_ATTRIBUTES)0x8007000e;
      goto LAB_0040167f;
    }
    SetLastError((DWORD)unaff_EBX);
    p_Var3 = CreateThread(unaff_EBX,(SIZE_T)unaff_EBX,(LPTHREAD_START_ROUTINE)&LAB_004014d0,in_EAX,
                          (DWORD)unaff_EBX,&unaff_EBX->nLength);
    in_EAX->lpSecurityDescriptor = p_Var3;
    if (((p_Var3 == unaff_EBX) &&
        (p_Var3 = (LPSECURITY_ATTRIBUTES)FUN_004012a0(), p_Var3 != unaff_EBX)) &&
       (p_Var1 = p_Var3, (int)unaff_EBX < (int)p_Var3)) {
      p_Var1 = (LPSECURITY_ATTRIBUTES)((uint)p_Var3 & 0xffff | 0x80070000);
    }
  }
  if ((int)unaff_EBX <= (int)p_Var1) {
    *param_3 = param_1;
    return p_Var1;
  }
LAB_0040167f:
  if ((LPSECURITY_ATTRIBUTES)in_EAX->nLength != unaff_EBX) {
    thunk_FUN_00cfe610((LPSECURITY_ATTRIBUTES)in_EAX->nLength);
  }
  if ((LPSECURITY_ATTRIBUTES)in_EAX->bInheritHandle != unaff_EBX) {
    CloseHandle((LPSECURITY_ATTRIBUTES)in_EAX->bInheritHandle);
  }
  if ((LPSECURITY_ATTRIBUTES)in_EAX[1].nLength != unaff_EBX) {
    _free((LPSECURITY_ATTRIBUTES)in_EAX[1].nLength);
  }
  if ((LPSECURITY_ATTRIBUTES)in_EAX[2].nLength != unaff_EBX) {
    _free((LPSECURITY_ATTRIBUTES)in_EAX[2].nLength);
  }
  _free(in_EAX);
  *param_3 = 0;
  return p_Var1;
}

