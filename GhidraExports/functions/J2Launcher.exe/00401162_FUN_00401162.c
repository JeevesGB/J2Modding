// FUN_00401162 at 00401162

void FUN_00401162(undefined4 param_1,undefined4 param_2,undefined4 param_3,DWORD param_4,
                 LPSTR param_5)

{
  char *pcVar1;
  undefined4 *puVar2;
  HANDLE *ppvVar3;
  char *pcVar4;
  int iVar5;
  code *unaff_EBX;
  code *unaff_EBP;
  code *unaff_ESI;
  code *unaff_EDI;
  undefined4 in_stack_00000054;
  undefined4 in_stack_00000058;
  undefined4 in_stack_0000005c;
  undefined *in_stack_00000060;
  undefined4 uVar6;
  undefined1 *puVar7;
  LPSTR pCVar8;
  HANDLE pvStack_4;
  
  pvStack_4 = (HANDLE)0xffffffff;
  pCVar8 = param_5;
  (*unaff_ESI)();
  puVar7 = (undefined1 *)&param_2;
  uVar6 = param_3;
  (*unaff_EDI)(param_3,puVar7);
  (*unaff_EBX)(param_1);
  (*unaff_EBP)(2000);
  if (pCVar8 == (LPSTR)0x29a) {
    iVar5 = 0x44;
    puVar2 = &param_4;
    do {
      *(undefined1 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar5 = 0x10;
    ppvVar3 = &pvStack_4;
    do {
      *(undefined1 *)ppvVar3 = 0;
      ppvVar3 = (HANDLE *)((int)ppvVar3 + 1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    param_4 = 0x44;
    iVar5 = FUN_00403510(&stack0x00000054," -titlescreen");
    if (iVar5 == 0) {
      iVar5 = FUN_00403510(&stack0x00000054,&DAT_0040d268);
      if (iVar5 != 0) {
        in_stack_00000054 = 0x6369754a;
        in_stack_00000058 = 0x5f326465;
        in_stack_0000005c = 0x2e4e4948;
        in_stack_00000060 = &DAT_00657865;
      }
      pcVar1 = &stack0x00000053;
      do {
        pcVar4 = pcVar1;
        pcVar1 = pcVar4 + 1;
      } while (pcVar4[1] != '\0');
      builtin_strncpy(pcVar4 + 1," -titlescreen",0xe);
    }
    CreateProcessA((LPCSTR)0x0,(LPSTR)&stack0x00000054,(LPSECURITY_ATTRIBUTES)0x0,
                   (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,(LPSTARTUPINFOA)&param_4,
                   (LPPROCESS_INFORMATION)&pvStack_4);
    FUN_00401162(param_1,uVar6,puVar7,pCVar8);
    return;
  }
  FUN_00403596();
  return;
}

