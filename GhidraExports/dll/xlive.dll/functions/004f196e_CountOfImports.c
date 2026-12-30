// CountOfImports at 004f196e

/* Library Function - Single Match
    unsigned int __stdcall CountOfImports(struct _IMAGE_THUNK_DATA32 const *)
   
   Libraries: Visual Studio 2008 Release, Visual Studio 2010 Release */

uint CountOfImports(_IMAGE_THUNK_DATA32 *param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = *(int *)param_1;
  while (iVar1 != 0) {
    param_1 = param_1 + 4;
    uVar2 = uVar2 + 1;
    iVar1 = *(int *)param_1;
  }
  return uVar2;
}

