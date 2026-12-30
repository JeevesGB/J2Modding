// __CxxUnhandledExceptionFilter at 00afb0bd

/* Library Function - Single Match
    long __stdcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *)
   
   Library: Visual Studio 2003 Release */

long __CxxUnhandledExceptionFilter(_EXCEPTION_POINTERS *param_1)

{
  PEXCEPTION_RECORD pEVar1;
  int iVar2;
  long lVar3;
  
  pEVar1 = param_1->ExceptionRecord;
  if (((pEVar1->ExceptionCode == 0xe06d7363) && (pEVar1->NumberParameters == 3)) &&
     ((pEVar1->ExceptionInformation[0] == 0x19930520 ||
      (pEVar1->ExceptionInformation[0] == 0x19930521)))) {
    terminate();
  }
  iVar2 = _ValidateExecute((_func_int *)0x23bf05ad);
  if (iVar2 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = (*(code *)0x23bf05ad)(param_1);
  }
  return lVar3;
}

