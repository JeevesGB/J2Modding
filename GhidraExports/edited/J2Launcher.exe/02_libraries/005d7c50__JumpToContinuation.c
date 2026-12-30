// _JumpToContinuation at 005d7c50

/* Library Function - Single Match
    void __stdcall _JumpToContinuation(void *,struct EHRegistrationNode *)
   
   Library: Visual Studio 2003 Release */

void _JumpToContinuation(void *param_1,EHRegistrationNode *param_2)

{
  ExceptionList = *(void **)ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x005d7c79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*param_1)();
  return;
}

