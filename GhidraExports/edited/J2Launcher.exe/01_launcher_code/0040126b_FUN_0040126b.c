// FUN_0040126b at 0040126b

void __fastcall
FUN_0040126b(undefined4 param_1,LPSTR param_2,LPSECURITY_ATTRIBUTES param_3,BOOL param_4,
            DWORD param_5,LPVOID param_6,LPCSTR param_7,LPSTARTUPINFOA param_8,
            LPPROCESS_INFORMATION param_9)

{
  char *in_EAX;
  LPSECURITY_ATTRIBUTES unaff_retaddr;
  
  *in_EAX = *in_EAX + (char)in_EAX;
  CreateProcessA((LPCSTR)0x0,param_2,unaff_retaddr,param_3,param_4,param_5,param_6,param_7,param_8,
                 param_9);
  FUN_00401162();
  return;
}

