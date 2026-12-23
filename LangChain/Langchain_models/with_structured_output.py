from langchain_huggingface import ChatHuggingFace,HuggingFaceEndpoint
from dotenv import load_dotenv
from typing import TypedDict
load_dotenv()
llm=HuggingFaceEndpoint(
repo_id="Qwen/Qwen3-0.6B",
task="text-generation",
 provider="featherless-ai"
)
model=ChatHuggingFace(llm=llm)
class Review(TypedDict):
    summary:str
    sentiment:str
structured_model=model.with_structured_output(Review)
query="The hardware is great, but the software feels bloated.There are too many pre-installed apps that I can't remove. Also the UI looks outdated compared to other brands. Hoping for the software update to fix this."
result=structured_model.invoke(query)
print(result)